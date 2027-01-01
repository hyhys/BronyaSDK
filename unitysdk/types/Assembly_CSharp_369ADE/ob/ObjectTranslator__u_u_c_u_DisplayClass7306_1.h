#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_1_CTOR_OFFSET UNITYSDK_OFFSET(0x16B0CB20)
#define XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_1_GETDELEGATE_B_1_OFFSET UNITYSDK_OFFSET(0x16B15A90)

namespace XLua {
namespace offsets {
struct ObjectTranslator__u_u_c_u_DisplayClass7306_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_foundMethod = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16B0CB20u;
    static constexpr ::std::uintptr_t kRva__getDelegate_b_u_1 = 0x16B15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__u_u_c_u_DisplayClass7306_1_TypeDefinitionIndex = 52214u;
#pragma pack(push, 1)
class ObjectTranslator__u_u_c_u_DisplayClass7306_1 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* foundMethod; // 0x10
    ::XLua::ObjectTranslator__u_u_c_u_DisplayClass7306_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16B0CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__getDelegate_b_u_1 = ::System::Delegate* (*)(void*, ::XLua::DelegateBridgeBase*, const ::MethodInfo*);
    struct Hook__getDelegate_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16B15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getDelegate>b__1"; using Fn = Fn__getDelegate_b_u_1; };
    ::System::Delegate* _getDelegate_b_u_1(::XLua::DelegateBridgeBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_1_GETDELEGATE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::XLua::DelegateBridgeBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_1_GETDELEGATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__u_u_c_u_DisplayClass7306_1) == 0x20, "ObjectTranslator__u_u_c_u_DisplayClass7306_1 size mismatch");
static_assert(offsetof(ObjectTranslator__u_u_c_u_DisplayClass7306_1, foundMethod) == 0x10, "ObjectTranslator__u_u_c_u_DisplayClass7306_1.foundMethod offset mismatch");
static_assert(offsetof(ObjectTranslator__u_u_c_u_DisplayClass7306_1, CS_u_8_u_locals1) == 0x18, "ObjectTranslator__u_u_c_u_DisplayClass7306_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
