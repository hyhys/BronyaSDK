#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PIMHBKFDJPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B5960)
#define PIMHBKFDJPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B5970)
#define PIMHBKFDJPN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3B5AF0)
#define PIMHBKFDJPN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3B5C90)
#define PIMHBKFDJPN_TICK_OFFSET UNITYSDK_OFFSET(0xD3B5CF0)
#define PIMHBKFDJPN_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD3B6270)
#define PIMHBKFDJPN_DDEGGHFLCAH_OFFSET UNITYSDK_OFFSET(0xD3B5FE0)
#define PIMHBKFDJPN_OLFEPAPMGOJ_OFFSET UNITYSDK_OFFSET(0xD3B5B50)
#define PIMHBKFDJPN_NAOOFAEGJKL_OFFSET UNITYSDK_OFFSET(0xD3B59C0)
#define PIMHBKFDJPN_KHOCKDJLFHE_OFFSET UNITYSDK_OFFSET(0xD3B5E10)
#define PIMHBKFDJPN_KLNHCOAKPPN_OFFSET UNITYSDK_OFFSET(0xD3B6140)

namespace offsets {
struct PIMHBKFDJPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60826u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKNDAGHGCN = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x30u;
    static constexpr ::std::size_t kField_DCEHBJJIFFD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B5960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3B5970u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3B5AF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3B5C90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3B5CF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xD3B6270u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_DDEGGHFLCAH = 0xD3B5FE0u;
    static constexpr ::std::uintptr_t kRva_OLFEPAPMGOJ = 0xD3B5B50u;
    static constexpr ::std::uintptr_t kRva_NAOOFAEGJKL = 0xD3B59C0u;
    static constexpr ::std::uintptr_t kRva_KHOCKDJLFHE = 0xD3B5E10u;
    static constexpr ::std::uintptr_t kRva_KLNHCOAKPPN = 0xD3B6140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMHBKFDJPN_TypeDefinitionIndex = 60826u;
#pragma pack(push, 1)
class PIMHBKFDJPN : public ::GELIALJDFBL {
public:
    ::GHMGGIHEHJE* KAKNDAGHGCN; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::NFOMEHLKIHF* OFKGLJOAMLD; // 0x28
    ::System::Single BPAIDCADMDO; // 0x30
    ::System::Boolean DCEHBJJIFFD; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NFOMEHLKIHF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NFOMEHLKIHF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NFOMEHLKIHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3B5970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3B5AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3B5C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3B5CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xD3B6270u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DDEGGHFLCAH = ::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*);
    struct Hook_DDEGGHFLCAH { static constexpr ::std::uintptr_t rva = 0xD3B5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEGGHFLCAH"; using Fn = Fn_DDEGGHFLCAH; };
    ::KPDKCEAFBHI* DDEGGHFLCAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_DDEGGHFLCAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_DDEGGHFLCAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLFEPAPMGOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLFEPAPMGOJ { static constexpr ::std::uintptr_t rva = 0xD3B5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFEPAPMGOJ"; using Fn = Fn_OLFEPAPMGOJ; };
    ::System::Void OLFEPAPMGOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_OLFEPAPMGOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_OLFEPAPMGOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAOOFAEGJKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAOOFAEGJKL { static constexpr ::std::uintptr_t rva = 0xD3B59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOOFAEGJKL"; using Fn = Fn_NAOOFAEGJKL; };
    ::System::Void NAOOFAEGJKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_NAOOFAEGJKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_NAOOFAEGJKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHOCKDJLFHE = ::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_KHOCKDJLFHE { static constexpr ::std::uintptr_t rva = 0xD3B5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOCKDJLFHE"; using Fn = Fn_KHOCKDJLFHE; };
    static ::System::Boolean KHOCKDJLFHE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_KHOCKDJLFHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_KHOCKDJLFHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLNHCOAKPPN = ::System::Boolean (*)(::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_KLNHCOAKPPN { static constexpr ::std::uintptr_t rva = 0xD3B6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNHCOAKPPN"; using Fn = Fn_KLNHCOAKPPN; };
    static ::System::Boolean KLNHCOAKPPN(::KPDKCEAFBHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMHBKFDJPN_KLNHCOAKPPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMHBKFDJPN_KLNHCOAKPPN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMHBKFDJPN) == 0x38, "PIMHBKFDJPN size mismatch");
static_assert(offsetof(PIMHBKFDJPN, KAKNDAGHGCN) == 0x18, "PIMHBKFDJPN.KAKNDAGHGCN offset mismatch");
static_assert(offsetof(PIMHBKFDJPN, DDDNLILNMKA) == 0x20, "PIMHBKFDJPN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PIMHBKFDJPN, OFKGLJOAMLD) == 0x28, "PIMHBKFDJPN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PIMHBKFDJPN, BPAIDCADMDO) == 0x30, "PIMHBKFDJPN.BPAIDCADMDO offset mismatch");
static_assert(offsetof(PIMHBKFDJPN, DCEHBJJIFFD) == 0x34, "PIMHBKFDJPN.DCEHBJJIFFD offset mismatch");
UNITYSDK_DIAG_POP
