#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_CCTOR_OFFSET UNITYSDK_OFFSET(0x16B9ED80)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x16BA03A0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_INIT_OFFSET UNITYSDK_OFFSET(0x16B9EDF0)

namespace XLua {
namespace offsets {
struct ObjectTranslator__IniterAdder_TableOptimize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16B9ED80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BA03A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x16B9EDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__IniterAdder_TableOptimize_TypeDefinitionIndex = 52195u;
#pragma pack(push, 1)
class ObjectTranslator__IniterAdder_TableOptimize : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16B9ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BA03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x16B9EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_TABLEOPTIMIZE_INIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__IniterAdder_TableOptimize) == 0x10, "ObjectTranslator__IniterAdder_TableOptimize size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
