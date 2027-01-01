#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JONCNPOBOEF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1CB480)
#define JONCNPOBOEF_AMEKECLOMMM_OFFSET UNITYSDK_OFFSET(0xC1C9BB0)
#define JONCNPOBOEF_AMEKECLOMMM_OFFSET_2 UNITYSDK_OFFSET(0xC1C9EF0)
#define JONCNPOBOEF_CJNDJIEGDOJ_OFFSET UNITYSDK_OFFSET(0xC1CA2C0)
#define JONCNPOBOEF_AIGJICBKNJP_OFFSET UNITYSDK_OFFSET(0xC1CA990)
#define JONCNPOBOEF_NILIPFGFPOM_OFFSET UNITYSDK_OFFSET(0xC1CB0A0)

namespace offsets {
struct JONCNPOBOEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62418u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBPAADBDKIO = 0x10u;
    static constexpr ::std::size_t kField_DPBGHAPJHKC = 0x18u;
    static constexpr ::std::size_t kField_AABOMBAEELI = 0x20u;
    static constexpr ::std::size_t kField_MHNHCBNCFPD = 0x28u;
    static constexpr ::std::size_t kField_BOIJNHAFIDH = 0x30u;
    static constexpr ::std::size_t kField_FALLNHJEKLL = 0x38u;
    static constexpr ::std::size_t kField_EOCNNGBKFAN = 0x40u;
    static constexpr ::std::size_t kField_NBCPAOCIHEL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1CB480u;
    static constexpr ::std::uintptr_t kRva_AMEKECLOMMM = 0xC1C9BB0u;
    static constexpr int kSlot_AMEKECLOMMM = 4;
    static constexpr ::std::uintptr_t kRva_AMEKECLOMMM_2 = 0xC1C9EF0u;
    static constexpr int kSlot_AMEKECLOMMM_2 = 5;
    static constexpr ::std::uintptr_t kRva_CJNDJIEGDOJ = 0xC1CA2C0u;
    static constexpr int kSlot_CJNDJIEGDOJ = 7;
    static constexpr ::std::uintptr_t kRva_AIGJICBKNJP = 0xC1CA990u;
    static constexpr int kSlot_AIGJICBKNJP = 6;
    static constexpr ::std::uintptr_t kRva_NILIPFGFPOM = 0xC1CB0A0u;
    static constexpr int kSlot_NILIPFGFPOM = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONCNPOBOEF_TypeDefinitionIndex = 62418u;
#pragma pack(push, 1)
class JONCNPOBOEF : public ::Il2CppObject {
public:
    ::RPG::Client::RPGProfilerMarker* PBPAADBDKIO; // 0x10
    ::RPG::Client::RPGProfilerMarker* DPBGHAPJHKC; // 0x18
    ::RPG::Client::RPGProfilerMarker* AABOMBAEELI; // 0x20
    ::RPG::Client::RPGProfilerMarker* MHNHCBNCFPD; // 0x28
    ::System::String* BOIJNHAFIDH; // 0x30
    ::RPG::Client::RPGProfilerMarker* FALLNHJEKLL; // 0x38
    ::HoudiniEngineUnity::JSONObject* EOCNNGBKFAN; // 0x40
    ::RPG::Client::RPGProfilerMarker* NBCPAOCIHEL; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1CB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONCNPOBOEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONCNPOBOEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMEKECLOMMM = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_AMEKECLOMMM { static constexpr ::std::uintptr_t rva = 0xC1C9BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AMEKECLOMMM"; using Fn = Fn_AMEKECLOMMM; };
    ::System::Void AMEKECLOMMM(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONCNPOBOEF_AMEKECLOMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONCNPOBOEF_AMEKECLOMMM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AMEKECLOMMM(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_AMEKECLOMMM_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::UnityEngine::NativeString>*, const ::MethodInfo*);
    struct Hook_AMEKECLOMMM_2 { static constexpr ::std::uintptr_t rva = 0xC1C9EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AMEKECLOMMM"; using Fn = Fn_AMEKECLOMMM_2; };
    ::System::Void AMEKECLOMMM_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::Il2CppDictionary<::System::String*, ::UnityEngine::NativeString>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONCNPOBOEF_AMEKECLOMMM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::UnityEngine::NativeString>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONCNPOBOEF_AMEKECLOMMM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AMEKECLOMMM_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::Il2CppDictionary<::System::String*, ::UnityEngine::NativeString>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_CJNDJIEGDOJ = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_CJNDJIEGDOJ { static constexpr ::std::uintptr_t rva = 0xC1CA2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CJNDJIEGDOJ"; using Fn = Fn_CJNDJIEGDOJ; };
    ::System::Void CJNDJIEGDOJ(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::XLua::LuaTable* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONCNPOBOEF_CJNDJIEGDOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONCNPOBOEF_CJNDJIEGDOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CJNDJIEGDOJ(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::XLua::LuaTable* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_AIGJICBKNJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIGJICBKNJP { static constexpr ::std::uintptr_t rva = 0xC1CA990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AIGJICBKNJP"; using Fn = Fn_AIGJICBKNJP; };
    ::System::Void AIGJICBKNJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONCNPOBOEF_AIGJICBKNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONCNPOBOEF_AIGJICBKNJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AIGJICBKNJP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NILIPFGFPOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NILIPFGFPOM { static constexpr ::std::uintptr_t rva = 0xC1CB0A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NILIPFGFPOM"; using Fn = Fn_NILIPFGFPOM; };
    ::System::Void NILIPFGFPOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONCNPOBOEF_NILIPFGFPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONCNPOBOEF_NILIPFGFPOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NILIPFGFPOM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONCNPOBOEF) == 0x50, "JONCNPOBOEF size mismatch");
static_assert(offsetof(JONCNPOBOEF, PBPAADBDKIO) == 0x10, "JONCNPOBOEF.PBPAADBDKIO offset mismatch");
static_assert(offsetof(JONCNPOBOEF, DPBGHAPJHKC) == 0x18, "JONCNPOBOEF.DPBGHAPJHKC offset mismatch");
static_assert(offsetof(JONCNPOBOEF, AABOMBAEELI) == 0x20, "JONCNPOBOEF.AABOMBAEELI offset mismatch");
static_assert(offsetof(JONCNPOBOEF, MHNHCBNCFPD) == 0x28, "JONCNPOBOEF.MHNHCBNCFPD offset mismatch");
static_assert(offsetof(JONCNPOBOEF, BOIJNHAFIDH) == 0x30, "JONCNPOBOEF.BOIJNHAFIDH offset mismatch");
static_assert(offsetof(JONCNPOBOEF, FALLNHJEKLL) == 0x38, "JONCNPOBOEF.FALLNHJEKLL offset mismatch");
static_assert(offsetof(JONCNPOBOEF, EOCNNGBKFAN) == 0x40, "JONCNPOBOEF.EOCNNGBKFAN offset mismatch");
static_assert(offsetof(JONCNPOBOEF, NBCPAOCIHEL) == 0x48, "JONCNPOBOEF.NBCPAOCIHEL offset mismatch");
UNITYSDK_DIAG_POP
