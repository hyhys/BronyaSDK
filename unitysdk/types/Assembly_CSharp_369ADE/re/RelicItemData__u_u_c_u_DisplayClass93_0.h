#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICITEMDATA_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF298300)
#define RPG_CLIENT_RELICITEMDATA_U_U_C_U_DISPLAYCLASS93_0_SORTREFORGESUBAFFIXES_B_0_OFFSET UNITYSDK_OFFSET(0xF2983B0)

namespace RPG::Client {
namespace offsets {
struct RelicItemData__u_u_c_u_DisplayClass93_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_indexOf = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF298300u;
    static constexpr ::std::uintptr_t kRva_u_u_SortReforgeSubAffixes_b_u_0 = 0xF2983B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicItemData__u_u_c_u_DisplayClass93_0_TypeDefinitionIndex = 70029u;
#pragma pack(push, 1)
class RelicItemData__u_u_c_u_DisplayClass93_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RelicItemData* u_u_4_u_this; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::Int32>* indexOf; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF298300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortReforgeSubAffixes_b_u_0 = ::System::Int32 (*)(void*, ::AJLNGGEEFKD*, ::AJLNGGEEFKD*, const ::MethodInfo*);
    struct Hook_u_u_SortReforgeSubAffixes_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortReforgeSubAffixes>b__0"; using Fn = Fn_u_u_SortReforgeSubAffixes_b_u_0; };
    ::System::Int32 u_u_SortReforgeSubAffixes_b_u_0(::AJLNGGEEFKD* a1, ::AJLNGGEEFKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_U_U_C_U_DISPLAYCLASS93_0_SORTREFORGESUBAFFIXES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AJLNGGEEFKD*, ::AJLNGGEEFKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_U_U_C_U_DISPLAYCLASS93_0_SORTREFORGESUBAFFIXES_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicItemData__u_u_c_u_DisplayClass93_0) == 0x20, "RelicItemData__u_u_c_u_DisplayClass93_0 size mismatch");
static_assert(offsetof(RelicItemData__u_u_c_u_DisplayClass93_0, u_u_4_u_this) == 0x10, "RelicItemData__u_u_c_u_DisplayClass93_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RelicItemData__u_u_c_u_DisplayClass93_0, indexOf) == 0x18, "RelicItemData__u_u_c_u_DisplayClass93_0.indexOf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
