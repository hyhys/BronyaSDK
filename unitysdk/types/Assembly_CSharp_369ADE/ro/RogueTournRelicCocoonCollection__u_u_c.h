#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF461170)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF4611A0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_GENERATECOCOONDATADICT_B_17_1_OFFSET UNITYSDK_OFFSET(0xF4611B0)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonCollection__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70913u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x773C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0x773C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF461170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4611A0u;
    static constexpr ::std::uintptr_t kRva_u_u_GenerateCocoonDataDict_b_u_17_1 = 0xF4611B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonCollection__u_u_c_TypeDefinitionIndex = 70913u;
#pragma pack(push, 1)
class RogueTournRelicCocoonCollection__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournRelicCocoonCollection__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournRelicCocoonCollection__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournRelicCocoonCollection__u_u_c_TypeDefinitionIndex, 0x773C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournRelicCocoonCollection__u_u_c_TypeDefinitionIndex, 0x773C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF461170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GenerateCocoonDataDict_b_u_17_1 = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*);
    struct Hook_u_u_GenerateCocoonDataDict_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xF4611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GenerateCocoonDataDict>b__17_1"; using Fn = Fn_u_u_GenerateCocoonDataDict_b_u_17_1; };
    ::System::Int32 u_u_GenerateCocoonDataDict_b_u_17_1(::RPG::Client::RogueTournRelicCocoonData* a1, ::RPG::Client::RogueTournRelicCocoonData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_GENERATECOCOONDATADICT_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_GENERATECOCOONDATADICT_B_17_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonCollection__u_u_c) == 0x10, "RogueTournRelicCocoonCollection__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
