#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD77BD80)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD77BDC0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_SORTLIST_B_7_0_OFFSET UNITYSDK_OFFSET(0xD77BDD0)

namespace RPG::Client {
namespace offsets {
struct ActivityReCollectionData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64485u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F970u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3F978u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD77BD80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77BDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortList_b_u_7_0 = 0xD77BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityReCollectionData__u_u_c_TypeDefinitionIndex = 64485u;
#pragma pack(push, 1)
class ActivityReCollectionData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityReCollectionData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityReCollectionData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityReCollectionData__u_u_c_TypeDefinitionIndex, 0x3F970u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityReCollectionData__u_u_c_TypeDefinitionIndex, 0x3F978u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD77BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortList_b_u_7_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityReCollectionItemData*, ::RPG::Client::ActivityReCollectionItemData*, const ::MethodInfo*);
    struct Hook_u_u_SortList_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD77BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortList>b__7_0"; using Fn = Fn_u_u_SortList_b_u_7_0; };
    ::System::Int32 u_u_SortList_b_u_7_0(::RPG::Client::ActivityReCollectionItemData* a1, ::RPG::Client::ActivityReCollectionItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_SORTLIST_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityReCollectionItemData*, ::RPG::Client::ActivityReCollectionItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_U_U_C_SORTLIST_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityReCollectionData__u_u_c) == 0x10, "ActivityReCollectionData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
