#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDBHHBCMEFL.h"

#define LPDIEPOAEAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EE770)
#define LPDIEPOAEAB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7EE820)
#define LPDIEPOAEAB_TICK_OFFSET UNITYSDK_OFFSET(0xC7EECF0)
#define LPDIEPOAEAB_FAFDGOOAHFN_OFFSET UNITYSDK_OFFSET(0xC7EEC30)
#define LPDIEPOAEAB_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xC7EEC90)
#define LPDIEPOAEAB_OBANPDHAHJB_OFFSET UNITYSDK_OFFSET(0xC7EEF90)
#define LPDIEPOAEAB_BADJCIBELAP_OFFSET UNITYSDK_OFFSET(0xC7EEFF0)
#define LPDIEPOAEAB_MDOPNMNMIIG_OFFSET UNITYSDK_OFFSET(0xC7EF050)
#define LPDIEPOAEAB_GBAJHPHDFCC_OFFSET UNITYSDK_OFFSET(0xC7EF0B0)
#define LPDIEPOAEAB_LNMOCNDILJN_OFFSET UNITYSDK_OFFSET(0xC7EF110)

namespace offsets {
struct LPDIEPOAEAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55637u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_DOFPLDGILOA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EE770u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7EE820u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7EECF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FAFDGOOAHFN = 0xC7EEC30u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xC7EEC90u;
    static constexpr ::std::uintptr_t kRva_OBANPDHAHJB = 0xC7EEF90u;
    static constexpr ::std::uintptr_t kRva_BADJCIBELAP = 0xC7EEFF0u;
    static constexpr ::std::uintptr_t kRva_MDOPNMNMIIG = 0xC7EF050u;
    static constexpr ::std::uintptr_t kRva_GBAJHPHDFCC = 0xC7EF0B0u;
    static constexpr ::std::uintptr_t kRva_LNMOCNDILJN = 0xC7EF110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPDIEPOAEAB_TypeDefinitionIndex = 55637u;
#pragma pack(push, 1)
class LPDIEPOAEAB : public ::GDBHHBCMEFL {
public:
    ::LMFOEFCOFNB* IGHAHBNLIJA; // 0x28
    ::KDJNAAOFMMJ* DOFPLDGILOA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LMFOEFCOFNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LMFOEFCOFNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LMFOEFCOFNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7EE820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7EECF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FAFDGOOAHFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAFDGOOAHFN { static constexpr ::std::uintptr_t rva = 0xC7EEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFDGOOAHFN"; using Fn = Fn_FAFDGOOAHFN; };
    ::System::Void FAFDGOOAHFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_FAFDGOOAHFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_FAFDGOOAHFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xC7EEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBANPDHAHJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBANPDHAHJB { static constexpr ::std::uintptr_t rva = 0xC7EEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBANPDHAHJB"; using Fn = Fn_OBANPDHAHJB; };
    ::System::Void OBANPDHAHJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_OBANPDHAHJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_OBANPDHAHJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BADJCIBELAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BADJCIBELAP { static constexpr ::std::uintptr_t rva = 0xC7EEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADJCIBELAP"; using Fn = Fn_BADJCIBELAP; };
    ::System::Void BADJCIBELAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_BADJCIBELAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_BADJCIBELAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOPNMNMIIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDOPNMNMIIG { static constexpr ::std::uintptr_t rva = 0xC7EF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOPNMNMIIG"; using Fn = Fn_MDOPNMNMIIG; };
    ::System::Void MDOPNMNMIIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_MDOPNMNMIIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_MDOPNMNMIIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAJHPHDFCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAJHPHDFCC { static constexpr ::std::uintptr_t rva = 0xC7EF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAJHPHDFCC"; using Fn = Fn_GBAJHPHDFCC; };
    ::System::Void GBAJHPHDFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_GBAJHPHDFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_GBAJHPHDFCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNMOCNDILJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNMOCNDILJN { static constexpr ::std::uintptr_t rva = 0xC7EF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMOCNDILJN"; using Fn = Fn_LNMOCNDILJN; };
    ::System::Void LNMOCNDILJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDIEPOAEAB_LNMOCNDILJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDIEPOAEAB_LNMOCNDILJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPDIEPOAEAB) == 0x38, "LPDIEPOAEAB size mismatch");
static_assert(offsetof(LPDIEPOAEAB, IGHAHBNLIJA) == 0x28, "LPDIEPOAEAB.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LPDIEPOAEAB, DOFPLDGILOA) == 0x30, "LPDIEPOAEAB.DOFPLDGILOA offset mismatch");
UNITYSDK_DIAG_POP
