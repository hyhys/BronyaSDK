#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHDDFBJLHDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1777D480)
#define HHDDFBJLHDM_GET_MASTERCARDIDS_OFFSET UNITYSDK_OFFSET(0x1777D1F0)
#define HHDDFBJLHDM_SET_MASTERCARDIDS_OFFSET UNITYSDK_OFFSET(0x1777D200)
#define HHDDFBJLHDM_GET_SERVANTCARDIDS_OFFSET UNITYSDK_OFFSET(0x1777D210)
#define HHDDFBJLHDM_SET_SERVANTCARDIDS_OFFSET UNITYSDK_OFFSET(0x1777D220)
#define HHDDFBJLHDM_GET_NEUTRALCARDIDS_OFFSET UNITYSDK_OFFSET(0x1777D230)
#define HHDDFBJLHDM_SET_NEUTRALCARDIDS_OFFSET UNITYSDK_OFFSET(0x1777D240)
#define HHDDFBJLHDM_IKOHLMDFNGH_OFFSET UNITYSDK_OFFSET(0x1777D250)

namespace offsets {
struct HHDDFBJLHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85845u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServantCardIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NeutralCardIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MasterCardIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1777D480u;
    static constexpr ::std::uintptr_t kRva_get_MasterCardIDs = 0x1777D1F0u;
    static constexpr ::std::uintptr_t kRva_set_MasterCardIDs = 0x1777D200u;
    static constexpr ::std::uintptr_t kRva_get_ServantCardIDs = 0x1777D210u;
    static constexpr ::std::uintptr_t kRva_set_ServantCardIDs = 0x1777D220u;
    static constexpr ::std::uintptr_t kRva_get_NeutralCardIDs = 0x1777D230u;
    static constexpr ::std::uintptr_t kRva_set_NeutralCardIDs = 0x1777D240u;
    static constexpr ::std::uintptr_t kRva_IKOHLMDFNGH = 0x1777D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHDDFBJLHDM_TypeDefinitionIndex = 85845u;
#pragma pack(push, 1)
class HHDDFBJLHDM : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ServantCardIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_NeutralCardIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_MasterCardIDs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1777D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterCardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterCardIDs { static constexpr ::std::uintptr_t rva = 0x1777D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterCardIDs"; using Fn = Fn_get_MasterCardIDs; };
    ::Il2CppList<::System::UInt32>* get_MasterCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_GET_MASTERCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_GET_MASTERCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterCardIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_MasterCardIDs { static constexpr ::std::uintptr_t rva = 0x1777D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterCardIDs"; using Fn = Fn_set_MasterCardIDs; };
    ::System::Void set_MasterCardIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_SET_MASTERCARDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_SET_MASTERCARDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantCardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantCardIDs { static constexpr ::std::uintptr_t rva = 0x1777D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantCardIDs"; using Fn = Fn_get_ServantCardIDs; };
    ::Il2CppList<::System::UInt32>* get_ServantCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_GET_SERVANTCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_GET_SERVANTCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantCardIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ServantCardIDs { static constexpr ::std::uintptr_t rva = 0x1777D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantCardIDs"; using Fn = Fn_set_ServantCardIDs; };
    ::System::Void set_ServantCardIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_SET_SERVANTCARDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_SET_SERVANTCARDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeutralCardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeutralCardIDs { static constexpr ::std::uintptr_t rva = 0x1777D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeutralCardIDs"; using Fn = Fn_get_NeutralCardIDs; };
    ::Il2CppList<::System::UInt32>* get_NeutralCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_GET_NEUTRALCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_GET_NEUTRALCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeutralCardIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NeutralCardIDs { static constexpr ::std::uintptr_t rva = 0x1777D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeutralCardIDs"; using Fn = Fn_set_NeutralCardIDs; };
    ::System::Void set_NeutralCardIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_SET_NEUTRALCARDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_SET_NEUTRALCARDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOHLMDFNGH = ::HHDDFBJLHDM* (*)(::EOPFDKJOBIO*, const ::MethodInfo*);
    struct Hook_IKOHLMDFNGH { static constexpr ::std::uintptr_t rva = 0x1777D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLMDFNGH"; using Fn = Fn_IKOHLMDFNGH; };
    static ::HHDDFBJLHDM* IKOHLMDFNGH(::EOPFDKJOBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDDFBJLHDM_IKOHLMDFNGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHDDFBJLHDM* (*)(::EOPFDKJOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDDFBJLHDM_IKOHLMDFNGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHDDFBJLHDM) == 0x28, "HHDDFBJLHDM size mismatch");
static_assert(offsetof(HHDDFBJLHDM, m_ServantCardIDs_k_u_BackingField) == 0x10, "HHDDFBJLHDM.m_ServantCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HHDDFBJLHDM, m_NeutralCardIDs_k_u_BackingField) == 0x18, "HHDDFBJLHDM.m_NeutralCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HHDDFBJLHDM, m_MasterCardIDs_k_u_BackingField) == 0x20, "HHDDFBJLHDM.m_MasterCardIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
