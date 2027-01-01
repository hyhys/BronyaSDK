#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nd/NDHMIJHMGIL__PendingBattleNotifyType.h"

#define NDHMIJHMGIL_FHBJAOKCMCA_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC28D0)
#define NDHMIJHMGIL_FHBJAOKCMCA_HNELAENOBLP_OFFSET UNITYSDK_OFFSET(0xCBC2850)
#define NDHMIJHMGIL_FHBJAOKCMCA_MBMCPAFBKHG_OFFSET UNITYSDK_OFFSET(0xCBC28E0)
#define NDHMIJHMGIL_FHBJAOKCMCA_GLAPPKHCJDJ_OFFSET UNITYSDK_OFFSET(0xCBBDE20)
#define NDHMIJHMGIL_FHBJAOKCMCA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCBC2960)
#define NDHMIJHMGIL_FHBJAOKCMCA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCBC2970)
#define NDHMIJHMGIL_FHBJAOKCMCA_GET_SYNCRESULT_OFFSET UNITYSDK_OFFSET(0xCBC2980)
#define NDHMIJHMGIL_FHBJAOKCMCA_SET_SYNCRESULT_OFFSET UNITYSDK_OFFSET(0xCBC2990)
#define NDHMIJHMGIL_FHBJAOKCMCA_GET_FINISHINFO_OFFSET UNITYSDK_OFFSET(0xCBC29A0)
#define NDHMIJHMGIL_FHBJAOKCMCA_SET_FINISHINFO_OFFSET UNITYSDK_OFFSET(0xCBC29B0)
#define NDHMIJHMGIL_FHBJAOKCMCA_GET_OPERATION_OFFSET UNITYSDK_OFFSET(0xCBC29C0)
#define NDHMIJHMGIL_FHBJAOKCMCA_SET_OPERATION_OFFSET UNITYSDK_OFFSET(0xCBC29D0)

namespace offsets {
struct NDHMIJHMGIL__FHBJAOKCMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62863u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SyncResult_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Operation_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC28D0u;
    static constexpr ::std::uintptr_t kRva_HNELAENOBLP = 0xCBC2850u;
    static constexpr ::std::uintptr_t kRva_MBMCPAFBKHG = 0xCBC28E0u;
    static constexpr ::std::uintptr_t kRva_GLAPPKHCJDJ = 0xCBBDE20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCBC2960u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xCBC2970u;
    static constexpr ::std::uintptr_t kRva_get_SyncResult = 0xCBC2980u;
    static constexpr ::std::uintptr_t kRva_set_SyncResult = 0xCBC2990u;
    static constexpr ::std::uintptr_t kRva_get_FinishInfo = 0xCBC29A0u;
    static constexpr ::std::uintptr_t kRva_set_FinishInfo = 0xCBC29B0u;
    static constexpr ::std::uintptr_t kRva_get_Operation = 0xCBC29C0u;
    static constexpr ::std::uintptr_t kRva_set_Operation = 0xCBC29D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDHMIJHMGIL__FHBJAOKCMCA_TypeDefinitionIndex = 62863u;
#pragma pack(push, 1)
class NDHMIJHMGIL__FHBJAOKCMCA : public ::Il2CppObject {
public:
    ::HIDPFIAALLB* m_FinishInfo_k_u_BackingField; // 0x10
    ::AMBAFEMGGLD* m_SyncResult_k_u_BackingField; // 0x18
    ::PLAGFACLPDL* m_Operation_k_u_BackingField; // 0x20
    ::NDHMIJHMGIL__PendingBattleNotifyType m_Type_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNELAENOBLP = ::NDHMIJHMGIL__FHBJAOKCMCA* (*)(::AMBAFEMGGLD*, const ::MethodInfo*);
    struct Hook_HNELAENOBLP { static constexpr ::std::uintptr_t rva = 0xCBC2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNELAENOBLP"; using Fn = Fn_HNELAENOBLP; };
    static ::NDHMIJHMGIL__FHBJAOKCMCA* HNELAENOBLP(::AMBAFEMGGLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_HNELAENOBLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDHMIJHMGIL__FHBJAOKCMCA* (*)(::AMBAFEMGGLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_HNELAENOBLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MBMCPAFBKHG = ::NDHMIJHMGIL__FHBJAOKCMCA* (*)(::HIDPFIAALLB*, const ::MethodInfo*);
    struct Hook_MBMCPAFBKHG { static constexpr ::std::uintptr_t rva = 0xCBC28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMCPAFBKHG"; using Fn = Fn_MBMCPAFBKHG; };
    static ::NDHMIJHMGIL__FHBJAOKCMCA* MBMCPAFBKHG(::HIDPFIAALLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_MBMCPAFBKHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDHMIJHMGIL__FHBJAOKCMCA* (*)(::HIDPFIAALLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_MBMCPAFBKHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLAPPKHCJDJ = ::NDHMIJHMGIL__FHBJAOKCMCA* (*)(::PLAGFACLPDL*, const ::MethodInfo*);
    struct Hook_GLAPPKHCJDJ { static constexpr ::std::uintptr_t rva = 0xCBBDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLAPPKHCJDJ"; using Fn = Fn_GLAPPKHCJDJ; };
    static ::NDHMIJHMGIL__FHBJAOKCMCA* GLAPPKHCJDJ(::PLAGFACLPDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_GLAPPKHCJDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDHMIJHMGIL__FHBJAOKCMCA* (*)(::PLAGFACLPDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_GLAPPKHCJDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Type = ::NDHMIJHMGIL__PendingBattleNotifyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCBC2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::NDHMIJHMGIL__PendingBattleNotifyType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NDHMIJHMGIL__PendingBattleNotifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::NDHMIJHMGIL__PendingBattleNotifyType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xCBC2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::NDHMIJHMGIL__PendingBattleNotifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDHMIJHMGIL__PendingBattleNotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SyncResult = ::AMBAFEMGGLD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncResult { static constexpr ::std::uintptr_t rva = 0xCBC2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncResult"; using Fn = Fn_get_SyncResult; };
    ::AMBAFEMGGLD* get_SyncResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_GET_SYNCRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMBAFEMGGLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_GET_SYNCRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SyncResult = ::System::Void (*)(void*, ::AMBAFEMGGLD*, const ::MethodInfo*);
    struct Hook_set_SyncResult { static constexpr ::std::uintptr_t rva = 0xCBC2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SyncResult"; using Fn = Fn_set_SyncResult; };
    ::System::Void set_SyncResult(::AMBAFEMGGLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_SET_SYNCRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMBAFEMGGLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_SET_SYNCRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishInfo = ::HIDPFIAALLB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishInfo { static constexpr ::std::uintptr_t rva = 0xCBC29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishInfo"; using Fn = Fn_get_FinishInfo; };
    ::HIDPFIAALLB* get_FinishInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_GET_FINISHINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIDPFIAALLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_GET_FINISHINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishInfo = ::System::Void (*)(void*, ::HIDPFIAALLB*, const ::MethodInfo*);
    struct Hook_set_FinishInfo { static constexpr ::std::uintptr_t rva = 0xCBC29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishInfo"; using Fn = Fn_set_FinishInfo; };
    ::System::Void set_FinishInfo(::HIDPFIAALLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_SET_FINISHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIDPFIAALLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_SET_FINISHINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Operation = ::PLAGFACLPDL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Operation { static constexpr ::std::uintptr_t rva = 0xCBC29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Operation"; using Fn = Fn_get_Operation; };
    ::PLAGFACLPDL* get_Operation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_GET_OPERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLAGFACLPDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_GET_OPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Operation = ::System::Void (*)(void*, ::PLAGFACLPDL*, const ::MethodInfo*);
    struct Hook_set_Operation { static constexpr ::std::uintptr_t rva = 0xCBC29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Operation"; using Fn = Fn_set_Operation; };
    ::System::Void set_Operation(::PLAGFACLPDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_FHBJAOKCMCA_SET_OPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGFACLPDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_FHBJAOKCMCA_SET_OPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDHMIJHMGIL__FHBJAOKCMCA) == 0x30, "NDHMIJHMGIL__FHBJAOKCMCA size mismatch");
static_assert(offsetof(NDHMIJHMGIL__FHBJAOKCMCA, m_FinishInfo_k_u_BackingField) == 0x10, "NDHMIJHMGIL__FHBJAOKCMCA.m_FinishInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(NDHMIJHMGIL__FHBJAOKCMCA, m_SyncResult_k_u_BackingField) == 0x18, "NDHMIJHMGIL__FHBJAOKCMCA.m_SyncResult_k_u_BackingField offset mismatch");
static_assert(offsetof(NDHMIJHMGIL__FHBJAOKCMCA, m_Operation_k_u_BackingField) == 0x20, "NDHMIJHMGIL__FHBJAOKCMCA.m_Operation_k_u_BackingField offset mismatch");
static_assert(offsetof(NDHMIJHMGIL__FHBJAOKCMCA, m_Type_k_u_BackingField) == 0x28, "NDHMIJHMGIL__FHBJAOKCMCA.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
