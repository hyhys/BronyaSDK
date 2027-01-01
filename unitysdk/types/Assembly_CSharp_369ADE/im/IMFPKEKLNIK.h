#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMFPKEKLNIK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE87000)
#define IMFPKEKLNIK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE870A0)
#define IMFPKEKLNIK_HCIMJDGKFCH_OFFSET UNITYSDK_OFFSET(0xBE870F0)
#define IMFPKEKLNIK_FCCKIECMGFL_OFFSET UNITYSDK_OFFSET(0xBE877C0)
#define IMFPKEKLNIK_FHNDJGCJBJC_OFFSET UNITYSDK_OFFSET(0xBE87A60)
#define IMFPKEKLNIK_PJCOENMKGLK_OFFSET UNITYSDK_OFFSET(0xBE87C40)
#define IMFPKEKLNIK_PAEHKHNCNNA_OFFSET UNITYSDK_OFFSET(0xBE87CD0)
#define IMFPKEKLNIK_LJEJFCFCOBJ_OFFSET UNITYSDK_OFFSET(0xBE88490)
#define IMFPKEKLNIK_DOHAMLPILJE_OFFSET UNITYSDK_OFFSET(0xBE87690)

namespace offsets {
struct IMFPKEKLNIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63427u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHAAHBFKFGB = 0x10u;
    static constexpr ::std::size_t kField_OJFHGOBDGHK = 0x18u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE87000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE870A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HCIMJDGKFCH = 0xBE870F0u;
    static constexpr ::std::uintptr_t kRva_FCCKIECMGFL = 0xBE877C0u;
    static constexpr ::std::uintptr_t kRva_FHNDJGCJBJC = 0xBE87A60u;
    static constexpr ::std::uintptr_t kRva_PJCOENMKGLK = 0xBE87C40u;
    static constexpr ::std::uintptr_t kRva_PAEHKHNCNNA = 0xBE87CD0u;
    static constexpr ::std::uintptr_t kRva_LJEJFCFCOBJ = 0xBE88490u;
    static constexpr ::std::uintptr_t kRva_DOHAMLPILJE = 0xBE87690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMFPKEKLNIK_TypeDefinitionIndex = 63427u;
#pragma pack(push, 1)
class IMFPKEKLNIK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::IMFPKEKLNIK__u_u_c_u_DisplayClass6_0;
    ::Il2CppDictionary<::System::UInt32, ::MACPKMEBPGE*>* HHAAHBFKFGB; // 0x10
    ::Il2CppObject* OJFHGOBDGHK; // 0x18
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE87000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE870A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCIMJDGKFCH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HCIMJDGKFCH { static constexpr ::std::uintptr_t rva = 0xBE870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCIMJDGKFCH"; using Fn = Fn_HCIMJDGKFCH; };
    ::System::Void HCIMJDGKFCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_HCIMJDGKFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_HCIMJDGKFCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCCKIECMGFL = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_FCCKIECMGFL { static constexpr ::std::uintptr_t rva = 0xBE877C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCKIECMGFL"; using Fn = Fn_FCCKIECMGFL; };
    ::System::Void FCCKIECMGFL(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_FCCKIECMGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_FCCKIECMGFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHNDJGCJBJC = ::System::Boolean (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_FHNDJGCJBJC { static constexpr ::std::uintptr_t rva = 0xBE87A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHNDJGCJBJC"; using Fn = Fn_FHNDJGCJBJC; };
    ::System::Boolean FHNDJGCJBJC(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_FHNDJGCJBJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_FHNDJGCJBJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJCOENMKGLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJCOENMKGLK { static constexpr ::std::uintptr_t rva = 0xBE87C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCOENMKGLK"; using Fn = Fn_PJCOENMKGLK; };
    ::System::Void PJCOENMKGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_PJCOENMKGLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_PJCOENMKGLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAEHKHNCNNA = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAEHKHNCNNA { static constexpr ::std::uintptr_t rva = 0xBE87CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAEHKHNCNNA"; using Fn = Fn_PAEHKHNCNNA; };
    static ::System::Void PAEHKHNCNNA(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_PAEHKHNCNNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_PAEHKHNCNNA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJEJFCFCOBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJEJFCFCOBJ { static constexpr ::std::uintptr_t rva = 0xBE88490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJEJFCFCOBJ"; using Fn = Fn_LJEJFCFCOBJ; };
    ::System::Void LJEJFCFCOBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_LJEJFCFCOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_LJEJFCFCOBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOHAMLPILJE = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_DOHAMLPILJE { static constexpr ::std::uintptr_t rva = 0xBE87690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHAMLPILJE"; using Fn = Fn_DOHAMLPILJE; };
    ::System::Boolean DOHAMLPILJE(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_DOHAMLPILJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_DOHAMLPILJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMFPKEKLNIK) == 0x28, "IMFPKEKLNIK size mismatch");
static_assert(offsetof(IMFPKEKLNIK, HHAAHBFKFGB) == 0x10, "IMFPKEKLNIK.HHAAHBFKFGB offset mismatch");
static_assert(offsetof(IMFPKEKLNIK, OJFHGOBDGHK) == 0x18, "IMFPKEKLNIK.OJFHGOBDGHK offset mismatch");
static_assert(offsetof(IMFPKEKLNIK, KKKADHHBMLD) == 0x20, "IMFPKEKLNIK.KKKADHHBMLD offset mismatch");
UNITYSDK_DIAG_POP
