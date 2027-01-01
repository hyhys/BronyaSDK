#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EParkourBuffFlag.h"

#define MEHEPKNJPOA_MKNFEKKEPPD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9036A0)
#define MEHEPKNJPOA_MKNFEKKEPPD_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0xC903EF0)
#define MEHEPKNJPOA_MKNFEKKEPPD_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xC903F00)
#define MEHEPKNJPOA_MKNFEKKEPPD_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xC903F10)
#define MEHEPKNJPOA_MKNFEKKEPPD_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC903F20)
#define MEHEPKNJPOA_MKNFEKKEPPD_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC903F30)
#define MEHEPKNJPOA_MKNFEKKEPPD_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC903F40)
#define MEHEPKNJPOA_MKNFEKKEPPD_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC903F50)
#define MEHEPKNJPOA_MKNFEKKEPPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC903990)
#define MEHEPKNJPOA_MKNFEKKEPPD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC903600)
#define MEHEPKNJPOA_MKNFEKKEPPD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC903F60)
#define MEHEPKNJPOA_MKNFEKKEPPD_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xC903650)
#define MEHEPKNJPOA_MKNFEKKEPPD_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC903BE0)

namespace offsets {
struct MEHEPKNJPOA__MKNFEKKEPPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Flags_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9036A0u;
    static constexpr ::std::uintptr_t kRva_get_Flags = 0xC903EF0u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xC903F00u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xC903F10u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xC903F20u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xC903F30u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC903F40u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC903F50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC903990u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC903600u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC903F60u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xC903650u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC903BE0u;
    static constexpr int kSlot_LJOLGCNKIEH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEHEPKNJPOA__MKNFEKKEPPD_TypeDefinitionIndex = 77567u;
#pragma pack(push, 1)
class MEHEPKNJPOA__MKNFEKKEPPD : public ::Il2CppObject {
public:
    ::CFALFIPEHJH* m_Owner_k_u_BackingField; // 0x10
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_Duration_k_u_BackingField; // 0x1C
    ::RPG::Client::ParkourGame::EParkourBuffFlag m_Flags_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9036A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ParkourGame::EParkourBuffFlag a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Flags = ::RPG::Client::ParkourGame::EParkourBuffFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flags { static constexpr ::std::uintptr_t rva = 0xC903EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flags"; using Fn = Fn_get_Flags; };
    ::RPG::Client::ParkourGame::EParkourBuffFlag get_Flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::EParkourBuffFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xC903F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xC903F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xC903F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xC903F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::CFALFIPEHJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC903F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::CFALFIPEHJH* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFALFIPEHJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC903F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC903990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC903600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::CFALFIPEHJH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC903F60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xC903650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::Client::ParkourGame::EParkourBuffFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC903BE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKNFEKKEPPD_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKNFEKKEPPD_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEHEPKNJPOA__MKNFEKKEPPD) == 0x28, "MEHEPKNJPOA__MKNFEKKEPPD size mismatch");
static_assert(offsetof(MEHEPKNJPOA__MKNFEKKEPPD, m_Owner_k_u_BackingField) == 0x10, "MEHEPKNJPOA__MKNFEKKEPPD.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(MEHEPKNJPOA__MKNFEKKEPPD, m_IsValid_k_u_BackingField) == 0x18, "MEHEPKNJPOA__MKNFEKKEPPD.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(MEHEPKNJPOA__MKNFEKKEPPD, m_Duration_k_u_BackingField) == 0x1C, "MEHEPKNJPOA__MKNFEKKEPPD.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(MEHEPKNJPOA__MKNFEKKEPPD, m_Flags_k_u_BackingField) == 0x20, "MEHEPKNJPOA__MKNFEKKEPPD.m_Flags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
