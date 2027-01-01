#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNELMLMMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA090)
#define GHNELMLMMDK_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x174BA070)
#define GHNELMLMMDK_GET_CYCLEQUESTID_OFFSET UNITYSDK_OFFSET(0x174BA080)

namespace offsets {
struct GHNELMLMMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69832u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CycleQuestID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BA090u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0x174BA070u;
    static constexpr ::std::uintptr_t kRva_get_CycleQuestID = 0x174BA080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNELMLMMDK_TypeDefinitionIndex = 69832u;
#pragma pack(push, 1)
class GHNELMLMMDK : public ::Il2CppObject {
public:
    ::System::UInt32 m_ActivityID_k_u_BackingField; // 0x10
    ::System::UInt32 m_CycleQuestID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNELMLMMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNELMLMMDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0x174BA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNELMLMMDK_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNELMLMMDK_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CycleQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CycleQuestID { static constexpr ::std::uintptr_t rva = 0x174BA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CycleQuestID"; using Fn = Fn_get_CycleQuestID; };
    ::System::UInt32 get_CycleQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNELMLMMDK_GET_CYCLEQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNELMLMMDK_GET_CYCLEQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNELMLMMDK) == 0x18, "GHNELMLMMDK size mismatch");
static_assert(offsetof(GHNELMLMMDK, m_ActivityID_k_u_BackingField) == 0x10, "GHNELMLMMDK.m_ActivityID_k_u_BackingField offset mismatch");
static_assert(offsetof(GHNELMLMMDK, m_CycleQuestID_k_u_BackingField) == 0x14, "GHNELMLMMDK.m_CycleQuestID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
