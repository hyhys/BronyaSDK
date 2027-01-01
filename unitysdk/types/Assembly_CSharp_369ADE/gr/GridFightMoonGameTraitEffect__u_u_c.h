#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE52DA10)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE52DA50)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_GET_SUBTRAITEFFECTS_B_7_0_OFFSET UNITYSDK_OFFSET(0xE52DA60)

namespace RPG::Client {
namespace offsets {
struct GridFightMoonGameTraitEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x121C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x121C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE52DA10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52DA50u;
    static constexpr ::std::uintptr_t kRva__get_SubTraitEffects_b_u_7_0 = 0xE52DA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMoonGameTraitEffect__u_u_c_TypeDefinitionIndex = 68411u;
#pragma pack(push, 1)
class GridFightMoonGameTraitEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightMoonGameTraitEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightMoonGameTraitEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMoonGameTraitEffect__u_u_c_TypeDefinitionIndex, 0x121C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMoonGameTraitEffect__u_u_c_TypeDefinitionIndex, 0x121C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE52DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SubTraitEffects_b_u_7_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*, const ::MethodInfo*);
    struct Hook__get_SubTraitEffects_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE52DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SubTraitEffects>b__7_0"; using Fn = Fn__get_SubTraitEffects_b_u_7_0; };
    ::Il2CppObject* _get_SubTraitEffects_b_u_7_0(::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_GET_SUBTRAITEFFECTS_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_U_U_C_GET_SUBTRAITEFFECTS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMoonGameTraitEffect__u_u_c) == 0x10, "GridFightMoonGameTraitEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
