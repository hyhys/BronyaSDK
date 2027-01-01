#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOONIFMOOEH_CTOR_OFFSET UNITYSDK_OFFSET(0x175E95C0)
#define GOONIFMOOEH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175E95D0)
#define GOONIFMOOEH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x175E9610)
#define GOONIFMOOEH_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x175E96A0)
#define GOONIFMOOEH_PDKEGCMFHIJ_OFFSET UNITYSDK_OFFSET(0x175E9700)
#define GOONIFMOOEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175E9A30)
#define GOONIFMOOEH_GET_CAKEID_OFFSET UNITYSDK_OFFSET(0x175E9A70)
#define GOONIFMOOEH_SET_CAKEID_OFFSET UNITYSDK_OFFSET(0x175E9A80)
#define GOONIFMOOEH_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x175E9A90)
#define GOONIFMOOEH_GET_CAKEDATA_OFFSET UNITYSDK_OFFSET(0x175E9AE0)
#define GOONIFMOOEH_SET_CAKEDATA_OFFSET UNITYSDK_OFFSET(0x175E9AF0)

namespace offsets {
struct GOONIFMOOEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65610u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CakeData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CakeID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E95C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x175E95D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x175E9610u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x175E96A0u;
    static constexpr ::std::uintptr_t kRva_PDKEGCMFHIJ = 0x175E9700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175E9A30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_CakeID = 0x175E9A70u;
    static constexpr ::std::uintptr_t kRva_set_CakeID = 0x175E9A80u;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0x175E9A90u;
    static constexpr ::std::uintptr_t kRva_get_CakeData = 0x175E9AE0u;
    static constexpr ::std::uintptr_t kRva_set_CakeData = 0x175E9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOONIFMOOEH_TypeDefinitionIndex = 65610u;
#pragma pack(push, 1)
class GOONIFMOOEH : public ::Il2CppObject {
public:
    ::RPG::Client::CakeCatchCatData* m_CakeData_k_u_BackingField; // 0x10
    ::System::UInt32 m_CakeID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GOONIFMOOEH* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x175E95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GOONIFMOOEH* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOONIFMOOEH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x175E9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x175E96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDKEGCMFHIJ = ::RPG::Client::CakeCatchSlotStatus (*)(void*, const ::MethodInfo*);
    struct Hook_PDKEGCMFHIJ { static constexpr ::std::uintptr_t rva = 0x175E9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKEGCMFHIJ"; using Fn = Fn_PDKEGCMFHIJ; };
    ::RPG::Client::CakeCatchSlotStatus PDKEGCMFHIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_PDKEGCMFHIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchSlotStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_PDKEGCMFHIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175E9A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CakeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CakeID { static constexpr ::std::uintptr_t rva = 0x175E9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CakeID"; using Fn = Fn_get_CakeID; };
    ::System::UInt32 get_CakeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_GET_CAKEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_GET_CAKEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CakeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CakeID { static constexpr ::std::uintptr_t rva = 0x175E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CakeID"; using Fn = Fn_set_CakeID; };
    ::System::Void set_CakeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_SET_CAKEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_SET_CAKEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBENBABCOGB = ::RPG::Client::CakeCatchSlotStatus (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0x175E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::RPG::Client::CakeCatchSlotStatus JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchSlotStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CakeData = ::RPG::Client::CakeCatchCatData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CakeData { static constexpr ::std::uintptr_t rva = 0x175E9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CakeData"; using Fn = Fn_get_CakeData; };
    ::RPG::Client::CakeCatchCatData* get_CakeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_GET_CAKEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchCatData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_GET_CAKEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CakeData = ::System::Void (*)(void*, ::RPG::Client::CakeCatchCatData*, const ::MethodInfo*);
    struct Hook_set_CakeData { static constexpr ::std::uintptr_t rva = 0x175E9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CakeData"; using Fn = Fn_set_CakeData; };
    ::System::Void set_CakeData(::RPG::Client::CakeCatchCatData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOONIFMOOEH_SET_CAKEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeCatchCatData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOONIFMOOEH_SET_CAKEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOONIFMOOEH) == 0x20, "GOONIFMOOEH size mismatch");
static_assert(offsetof(GOONIFMOOEH, m_CakeData_k_u_BackingField) == 0x10, "GOONIFMOOEH.m_CakeData_k_u_BackingField offset mismatch");
static_assert(offsetof(GOONIFMOOEH, m_CakeID_k_u_BackingField) == 0x18, "GOONIFMOOEH.m_CakeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
