#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LISTMETHODWRAPCREATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x16671C60)
#define XLUA_LISTMETHODWRAPCREATOR_CHECKARGS_OFFSET UNITYSDK_OFFSET(0x16671D50)
#define XLUA_LISTMETHODWRAPCREATOR_CREATEWRAP_GETCOUNT_OFFSET UNITYSDK_OFFSET(0x16671F40)

namespace XLua {
namespace offsets {
struct ListMethodWrapCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ValidTypes = 0x37A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16671C60u;
    static constexpr ::std::uintptr_t kRva_CheckArgs = 0x16671D50u;
    static constexpr ::std::uintptr_t kRva_CreateWrap_GetCount = 0x16671F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListMethodWrapCreator_TypeDefinitionIndex = 52358u;
#pragma pack(push, 1)
class ListMethodWrapCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ValidTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ListMethodWrapCreator_TypeDefinitionIndex, 0x37A80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16671C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LISTMETHODWRAPCREATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LISTMETHODWRAPCREATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckArgs = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CheckArgs { static constexpr ::std::uintptr_t rva = 0x16671D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckArgs"; using Fn = Fn_CheckArgs; };
    static ::System::Boolean CheckArgs(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LISTMETHODWRAPCREATOR_CHECKARGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LISTMETHODWRAPCREATOR_CHECKARGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateWrap_GetCount = ::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateWrap_GetCount { static constexpr ::std::uintptr_t rva = 0x16671F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrap_GetCount"; using Fn = Fn_CreateWrap_GetCount; };
    static ::XLua::OverloadMethodWrap* CreateWrap_GetCount(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LISTMETHODWRAPCREATOR_CREATEWRAP_GETCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LISTMETHODWRAPCREATOR_CREATEWRAP_GETCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListMethodWrapCreator) == 0x10, "ListMethodWrapCreator size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
