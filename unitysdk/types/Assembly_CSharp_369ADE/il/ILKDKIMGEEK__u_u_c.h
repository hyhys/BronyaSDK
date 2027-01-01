#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILKDKIMGEEK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE707E0)
#define ILKDKIMGEEK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE70820)
#define ILKDKIMGEEK_U_U_C_CCTOR_B_8_0_OFFSET UNITYSDK_OFFSET(0xBE70830)

namespace offsets {
struct ILKDKIMGEEK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x774A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE707E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE70820u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_8_0 = 0xBE70830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKDKIMGEEK__u_u_c_TypeDefinitionIndex = 81094u;
#pragma pack(push, 1)
class ILKDKIMGEEK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ILKDKIMGEEK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ILKDKIMGEEK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ILKDKIMGEEK__u_u_c_TypeDefinitionIndex, 0x774A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE707E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE70820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_8_0 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome (*)(void*, ::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xBE70830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__8_0"; using Fn = Fn_u_u_cctor_b_u_8_0; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome u_u_cctor_b_u_8_0(::OKIBCDEFAAM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_U_U_C_CCTOR_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome (*)(void*, ::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_U_U_C_CCTOR_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKDKIMGEEK__u_u_c) == 0x10, "ILKDKIMGEEK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
