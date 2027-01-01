#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCFLCLGCHJH_KLEFBOBLJNN_OFFSET UNITYSDK_OFFSET(0xF8604B0)
#define DCFLCLGCHJH_MJBGDPPAOCJ_OFFSET UNITYSDK_OFFSET(0xF8605F0)
#define DCFLCLGCHJH_BENLHMELFGD_OFFSET UNITYSDK_OFFSET(0xF8606E0)
#define DCFLCLGCHJH_PGAMGPKNKIA_OFFSET UNITYSDK_OFFSET(0xF860780)
#define DCFLCLGCHJH_ACJAHMBFJKJ_OFFSET UNITYSDK_OFFSET(0xF860820)
#define DCFLCLGCHJH_LOOKHJKMMEP_OFFSET UNITYSDK_OFFSET(0xF8608C0)
#define DCFLCLGCHJH_HEGFBMJDPFA_OFFSET UNITYSDK_OFFSET(0xF860960)
#define DCFLCLGCHJH_POIBMEEMCFD_OFFSET UNITYSDK_OFFSET(0xF860A00)
#define DCFLCLGCHJH_PODDBBPOCKH_OFFSET UNITYSDK_OFFSET(0xF860AA0)
#define DCFLCLGCHJH_CIMFKODCBIC_OFFSET UNITYSDK_OFFSET(0xF8605A0)
#define DCFLCLGCHJH_MOGOAGHNDJA_OFFSET UNITYSDK_OFFSET(0xF860B40)

namespace offsets {
struct DCFLCLGCHJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KLEFBOBLJNN = 0xF8604B0u;
    static constexpr ::std::uintptr_t kRva_MJBGDPPAOCJ = 0xF8605F0u;
    static constexpr ::std::uintptr_t kRva_BENLHMELFGD = 0xF8606E0u;
    static constexpr ::std::uintptr_t kRva_PGAMGPKNKIA = 0xF860780u;
    static constexpr ::std::uintptr_t kRva_ACJAHMBFJKJ = 0xF860820u;
    static constexpr ::std::uintptr_t kRva_LOOKHJKMMEP = 0xF8608C0u;
    static constexpr ::std::uintptr_t kRva_HEGFBMJDPFA = 0xF860960u;
    static constexpr ::std::uintptr_t kRva_POIBMEEMCFD = 0xF860A00u;
    static constexpr ::std::uintptr_t kRva_PODDBBPOCKH = 0xF860AA0u;
    static constexpr ::std::uintptr_t kRva_CIMFKODCBIC = 0xF8605A0u;
    static constexpr ::std::uintptr_t kRva_MOGOAGHNDJA = 0xF860B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCFLCLGCHJH_TypeDefinitionIndex = 86696u;
#pragma pack(push, 1)
class DCFLCLGCHJH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KLEFBOBLJNN = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KLEFBOBLJNN { static constexpr ::std::uintptr_t rva = 0xF8604B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLEFBOBLJNN"; using Fn = Fn_KLEFBOBLJNN; };
    static ::System::Void KLEFBOBLJNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_KLEFBOBLJNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_KLEFBOBLJNN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJBGDPPAOCJ = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MJBGDPPAOCJ { static constexpr ::std::uintptr_t rva = 0xF8605F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJBGDPPAOCJ"; using Fn = Fn_MJBGDPPAOCJ; };
    static ::System::Void MJBGDPPAOCJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_MJBGDPPAOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_MJBGDPPAOCJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BENLHMELFGD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BENLHMELFGD { static constexpr ::std::uintptr_t rva = 0xF8606E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENLHMELFGD"; using Fn = Fn_BENLHMELFGD; };
    static ::System::Void BENLHMELFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_BENLHMELFGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_BENLHMELFGD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PGAMGPKNKIA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PGAMGPKNKIA { static constexpr ::std::uintptr_t rva = 0xF860780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAMGPKNKIA"; using Fn = Fn_PGAMGPKNKIA; };
    static ::System::Void PGAMGPKNKIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_PGAMGPKNKIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_PGAMGPKNKIA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACJAHMBFJKJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ACJAHMBFJKJ { static constexpr ::std::uintptr_t rva = 0xF860820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJAHMBFJKJ"; using Fn = Fn_ACJAHMBFJKJ; };
    static ::System::Void ACJAHMBFJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_ACJAHMBFJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_ACJAHMBFJKJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LOOKHJKMMEP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LOOKHJKMMEP { static constexpr ::std::uintptr_t rva = 0xF8608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOKHJKMMEP"; using Fn = Fn_LOOKHJKMMEP; };
    static ::System::Void LOOKHJKMMEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_LOOKHJKMMEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_LOOKHJKMMEP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HEGFBMJDPFA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HEGFBMJDPFA { static constexpr ::std::uintptr_t rva = 0xF860960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGFBMJDPFA"; using Fn = Fn_HEGFBMJDPFA; };
    static ::System::Void HEGFBMJDPFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_HEGFBMJDPFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_HEGFBMJDPFA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIBMEEMCFD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_POIBMEEMCFD { static constexpr ::std::uintptr_t rva = 0xF860A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIBMEEMCFD"; using Fn = Fn_POIBMEEMCFD; };
    static ::System::Void POIBMEEMCFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_POIBMEEMCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_POIBMEEMCFD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PODDBBPOCKH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PODDBBPOCKH { static constexpr ::std::uintptr_t rva = 0xF860AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODDBBPOCKH"; using Fn = Fn_PODDBBPOCKH; };
    static ::System::Void PODDBBPOCKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_PODDBBPOCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_PODDBBPOCKH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CIMFKODCBIC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CIMFKODCBIC { static constexpr ::std::uintptr_t rva = 0xF8605A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMFKODCBIC"; using Fn = Fn_CIMFKODCBIC; };
    static ::System::Void CIMFKODCBIC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_CIMFKODCBIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_CIMFKODCBIC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOGOAGHNDJA = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_MOGOAGHNDJA { static constexpr ::std::uintptr_t rva = 0xF860B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGOAGHNDJA"; using Fn = Fn_MOGOAGHNDJA; };
    static ::System::Void MOGOAGHNDJA(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFLCLGCHJH_MOGOAGHNDJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFLCLGCHJH_MOGOAGHNDJA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCFLCLGCHJH) == 0x10, "DCFLCLGCHJH size mismatch");
UNITYSDK_DIAG_POP
