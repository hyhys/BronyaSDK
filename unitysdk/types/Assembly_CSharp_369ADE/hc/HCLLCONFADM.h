#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCLLCONFADM_CTOR_OFFSET UNITYSDK_OFFSET(0x176CEA70)
#define HCLLCONFADM_GET_ID_OFFSET UNITYSDK_OFFSET(0x176CEA10)
#define HCLLCONFADM_SET_ID_OFFSET UNITYSDK_OFFSET(0x176CEA20)
#define HCLLCONFADM_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0x176CEA30)
#define HCLLCONFADM_SET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0x176CEA40)
#define HCLLCONFADM_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x176CEA50)
#define HCLLCONFADM_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x176CEA60)

namespace offsets {
struct HCLLCONFADM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85482u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SubMissionID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CEA70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x176CEA10u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x176CEA20u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionID = 0x176CEA30u;
    static constexpr ::std::uintptr_t kRva_set_SubMissionID = 0x176CEA40u;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0x176CEA50u;
    static constexpr ::std::uintptr_t kRva_set_JsonPath = 0x176CEA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCLLCONFADM_TypeDefinitionIndex = 85482u;
#pragma pack(push, 1)
class HCLLCONFADM : public ::Il2CppObject {
public:
    ::System::String* m_JsonPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_SubMissionID_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x176CEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x176CEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionID { static constexpr ::std::uintptr_t rva = 0x176CEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionID"; using Fn = Fn_get_SubMissionID; };
    ::System::UInt32 get_SubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_GET_SUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_GET_SUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubMissionID { static constexpr ::std::uintptr_t rva = 0x176CEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMissionID"; using Fn = Fn_set_SubMissionID; };
    ::System::Void set_SubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_SET_SUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_SET_SUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0x176CEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonPath { static constexpr ::std::uintptr_t rva = 0x176CEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonPath"; using Fn = Fn_set_JsonPath; };
    ::System::Void set_JsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLCONFADM_SET_JSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLCONFADM_SET_JSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCLLCONFADM) == 0x20, "HCLLCONFADM size mismatch");
static_assert(offsetof(HCLLCONFADM, m_JsonPath_k_u_BackingField) == 0x10, "HCLLCONFADM.m_JsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HCLLCONFADM, m_SubMissionID_k_u_BackingField) == 0x18, "HCLLCONFADM.m_SubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(HCLLCONFADM, m_ID_k_u_BackingField) == 0x1C, "HCLLCONFADM.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
