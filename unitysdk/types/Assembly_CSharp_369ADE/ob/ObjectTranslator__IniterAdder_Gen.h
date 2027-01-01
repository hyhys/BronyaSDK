#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x16B15BE0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_CTOR_OFFSET UNITYSDK_OFFSET(0x16B15470)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_OFFSET UNITYSDK_OFFSET(0x16B15C50)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_INIT_OFFSET UNITYSDK_OFFSET(0x16B5A510)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_00_OFFSET UNITYSDK_OFFSET(0x16B15CA0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_00_OFFSET UNITYSDK_OFFSET(0x16B5A580)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_01_OFFSET UNITYSDK_OFFSET(0x16B1E200)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_01_OFFSET UNITYSDK_OFFSET(0x16B622C0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_02_OFFSET UNITYSDK_OFFSET(0x16B275E0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_02_OFFSET UNITYSDK_OFFSET(0x16B6A800)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_03_OFFSET UNITYSDK_OFFSET(0x16B30260)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_03_OFFSET UNITYSDK_OFFSET(0x16B72780)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_04_OFFSET UNITYSDK_OFFSET(0x16B387B0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_04_OFFSET UNITYSDK_OFFSET(0x16B7A1A0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_05_OFFSET UNITYSDK_OFFSET(0x16B40EA0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_05_OFFSET UNITYSDK_OFFSET(0x16B81BE0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_06_OFFSET UNITYSDK_OFFSET(0x16B48F30)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_06_OFFSET UNITYSDK_OFFSET(0x16B892A0)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_07_OFFSET UNITYSDK_OFFSET(0x16B52210)
#define XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_07_OFFSET UNITYSDK_OFFSET(0x16B91C40)

namespace XLua {
namespace offsets {
struct ObjectTranslator__IniterAdder_Gen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16B15BE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16B15470u;
    static constexpr ::std::uintptr_t kRva_RegisterCast = 0x16B15C50u;
    static constexpr ::std::uintptr_t kRva_Init = 0x16B5A510u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_00 = 0x16B15CA0u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_00 = 0x16B5A580u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_01 = 0x16B1E200u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_01 = 0x16B622C0u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_02 = 0x16B275E0u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_02 = 0x16B6A800u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_03 = 0x16B30260u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_03 = 0x16B72780u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_04 = 0x16B387B0u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_04 = 0x16B7A1A0u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_05 = 0x16B40EA0u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_05 = 0x16B81BE0u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_06 = 0x16B48F30u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_06 = 0x16B892A0u;
    static constexpr ::std::uintptr_t kRva_RegisterCast_07 = 0x16B52210u;
    static constexpr ::std::uintptr_t kRva_RegisterPushAndGetAndUpdate_07 = 0x16B91C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__IniterAdder_Gen_TypeDefinitionIndex = 52205u;
#pragma pack(push, 1)
class ObjectTranslator__IniterAdder_Gen : public ::Il2CppObject {
public:
    using u_u_c = ::XLua::ObjectTranslator__IniterAdder_Gen__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16B15BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16B15470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCast = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast { static constexpr ::std::uintptr_t rva = 0x16B15C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast"; using Fn = Fn_RegisterCast; };
    static ::System::Void RegisterCast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x16B5A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_INIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_00 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_00 { static constexpr ::std::uintptr_t rva = 0x16B15CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_00"; using Fn = Fn_RegisterCast_00; };
    static ::System::Void RegisterCast_00(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_00_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_00_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_00 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_00 { static constexpr ::std::uintptr_t rva = 0x16B5A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_00"; using Fn = Fn_RegisterPushAndGetAndUpdate_00; };
    static ::System::Void RegisterPushAndGetAndUpdate_00(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_00_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_00_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_01 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_01 { static constexpr ::std::uintptr_t rva = 0x16B1E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_01"; using Fn = Fn_RegisterCast_01; };
    static ::System::Void RegisterCast_01(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_01_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_01_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_01 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_01 { static constexpr ::std::uintptr_t rva = 0x16B622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_01"; using Fn = Fn_RegisterPushAndGetAndUpdate_01; };
    static ::System::Void RegisterPushAndGetAndUpdate_01(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_01_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_01_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_02 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_02 { static constexpr ::std::uintptr_t rva = 0x16B275E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_02"; using Fn = Fn_RegisterCast_02; };
    static ::System::Void RegisterCast_02(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_02_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_02_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_02 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_02 { static constexpr ::std::uintptr_t rva = 0x16B6A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_02"; using Fn = Fn_RegisterPushAndGetAndUpdate_02; };
    static ::System::Void RegisterPushAndGetAndUpdate_02(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_02_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_02_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_03 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_03 { static constexpr ::std::uintptr_t rva = 0x16B30260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_03"; using Fn = Fn_RegisterCast_03; };
    static ::System::Void RegisterCast_03(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_03_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_03_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_03 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_03 { static constexpr ::std::uintptr_t rva = 0x16B72780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_03"; using Fn = Fn_RegisterPushAndGetAndUpdate_03; };
    static ::System::Void RegisterPushAndGetAndUpdate_03(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_03_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_03_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_04 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_04 { static constexpr ::std::uintptr_t rva = 0x16B387B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_04"; using Fn = Fn_RegisterCast_04; };
    static ::System::Void RegisterCast_04(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_04_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_04_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_04 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_04 { static constexpr ::std::uintptr_t rva = 0x16B7A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_04"; using Fn = Fn_RegisterPushAndGetAndUpdate_04; };
    static ::System::Void RegisterPushAndGetAndUpdate_04(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_04_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_04_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_05 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_05 { static constexpr ::std::uintptr_t rva = 0x16B40EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_05"; using Fn = Fn_RegisterCast_05; };
    static ::System::Void RegisterCast_05(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_05_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_05_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_05 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_05 { static constexpr ::std::uintptr_t rva = 0x16B81BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_05"; using Fn = Fn_RegisterPushAndGetAndUpdate_05; };
    static ::System::Void RegisterPushAndGetAndUpdate_05(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_05_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_05_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_06 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_06 { static constexpr ::std::uintptr_t rva = 0x16B48F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_06"; using Fn = Fn_RegisterCast_06; };
    static ::System::Void RegisterCast_06(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_06_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_06_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_06 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_06 { static constexpr ::std::uintptr_t rva = 0x16B892A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_06"; using Fn = Fn_RegisterPushAndGetAndUpdate_06; };
    static ::System::Void RegisterPushAndGetAndUpdate_06(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_06_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_06_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCast_07 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCast_07 { static constexpr ::std::uintptr_t rva = 0x16B52210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCast_07"; using Fn = Fn_RegisterCast_07; };
    static ::System::Void RegisterCast_07(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_07_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERCAST_07_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPushAndGetAndUpdate_07 = ::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_RegisterPushAndGetAndUpdate_07 { static constexpr ::std::uintptr_t rva = 0x16B91C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPushAndGetAndUpdate_07"; using Fn = Fn_RegisterPushAndGetAndUpdate_07; };
    static ::System::Void RegisterPushAndGetAndUpdate_07(::XLua::LuaEnv* a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_07_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_INITERADDER_GEN_REGISTERPUSHANDGETANDUPDATE_07_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__IniterAdder_Gen) == 0x10, "ObjectTranslator__IniterAdder_Gen size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
