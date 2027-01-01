#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HENJINCDDLD_CTOR_OFFSET UNITYSDK_OFFSET(0x177128F0)
#define HENJINCDDLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17712B30)
#define HENJINCDDLD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17712C70)
#define HENJINCDDLD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17713590)
#define HENJINCDDLD_TICK_OFFSET UNITYSDK_OFFSET(0x17713690)
#define HENJINCDDLD_NCMDGGHBPFD_OFFSET UNITYSDK_OFFSET(0x17713760)
#define HENJINCDDLD_IGHNLNEHFOI_OFFSET UNITYSDK_OFFSET(0x177137A0)
#define HENJINCDDLD_CGNJAJMEKOI_OFFSET UNITYSDK_OFFSET(0x177137E0)
#define HENJINCDDLD_IMHAOAICOPP_OFFSET UNITYSDK_OFFSET(0x17713820)
#define HENJINCDDLD_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x17713870)

namespace offsets {
struct HENJINCDDLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57411u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_BPGGBFAHLHM = 0x30u;
    static constexpr ::std::size_t kField_HGGIIDBDGKD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177128F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17712B30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17712C70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17713590u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17713690u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NCMDGGHBPFD = 0x17713760u;
    static constexpr int kSlot_NCMDGGHBPFD = 10;
    static constexpr ::std::uintptr_t kRva_IGHNLNEHFOI = 0x177137A0u;
    static constexpr int kSlot_IGHNLNEHFOI = 11;
    static constexpr ::std::uintptr_t kRva_CGNJAJMEKOI = 0x177137E0u;
    static constexpr int kSlot_CGNJAJMEKOI = 12;
    static constexpr ::std::uintptr_t kRva_IMHAOAICOPP = 0x17713820u;
    static constexpr int kSlot_IMHAOAICOPP = 13;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x17713870u;
    static constexpr int kSlot_NBHCPBBGAKA = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HENJINCDDLD_TypeDefinitionIndex = 57411u;
#pragma pack(push, 1)
class HENJINCDDLD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x18
    ::RPG::GameCore::IncludeGlobalTaskListTemplate* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* BPGGBFAHLHM; // 0x30
    ::ENEIHJJPNPI* HGGIIDBDGKD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::IncludeGlobalTaskListTemplate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177128F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::IncludeGlobalTaskListTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::IncludeGlobalTaskListTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17712B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17712C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17713590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17713690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NCMDGGHBPFD = ::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*);
    struct Hook_NCMDGGHBPFD { static constexpr ::std::uintptr_t rva = 0x17713760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NCMDGGHBPFD"; using Fn = Fn_NCMDGGHBPFD; };
    ::ENEIHJJPNPI* NCMDGGHBPFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_NCMDGGHBPFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_NCMDGGHBPFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENEIHJJPNPI* CallVirtual_NCMDGGHBPFD() {
        return ::unitysdk::invoke_virtual<::ENEIHJJPNPI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IGHNLNEHFOI = ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IGHNLNEHFOI { static constexpr ::std::uintptr_t rva = 0x177137A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IGHNLNEHFOI"; using Fn = Fn_IGHNLNEHFOI; };
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* IGHNLNEHFOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_IGHNLNEHFOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_IGHNLNEHFOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* CallVirtual_IGHNLNEHFOI() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CGNJAJMEKOI = ::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*);
    struct Hook_CGNJAJMEKOI { static constexpr ::std::uintptr_t rva = 0x177137E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CGNJAJMEKOI"; using Fn = Fn_CGNJAJMEKOI; };
    ::RPG::GameCore::GameEntityList* CGNJAJMEKOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_CGNJAJMEKOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_CGNJAJMEKOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntityList* CallVirtual_CGNJAJMEKOI() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntityList*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IMHAOAICOPP = ::KFELGAIGHAP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IMHAOAICOPP { static constexpr ::std::uintptr_t rva = 0x17713820u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IMHAOAICOPP"; using Fn = Fn_IMHAOAICOPP; };
    ::KFELGAIGHAP* IMHAOAICOPP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_IMHAOAICOPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_IMHAOAICOPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KFELGAIGHAP* CallVirtual_IMHAOAICOPP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::KFELGAIGHAP*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NBHCPBBGAKA = ::CLPGGJNLFPL* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x17713870u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::CLPGGJNLFPL* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENJINCDDLD_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLPGGJNLFPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENJINCDDLD_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLPGGJNLFPL* CallVirtual_NBHCPBBGAKA() {
        return ::unitysdk::invoke_virtual<::CLPGGJNLFPL*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HENJINCDDLD) == 0x40, "HENJINCDDLD size mismatch");
static_assert(offsetof(HENJINCDDLD, HFOFIODMFGB) == 0x18, "HENJINCDDLD.HFOFIODMFGB offset mismatch");
static_assert(offsetof(HENJINCDDLD, OFKGLJOAMLD) == 0x20, "HENJINCDDLD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HENJINCDDLD, DDDNLILNMKA) == 0x28, "HENJINCDDLD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HENJINCDDLD, BPGGBFAHLHM) == 0x30, "HENJINCDDLD.BPGGBFAHLHM offset mismatch");
static_assert(offsetof(HENJINCDDLD, HGGIIDBDGKD) == 0x38, "HENJINCDDLD.HGGIIDBDGKD offset mismatch");
UNITYSDK_DIAG_POP
