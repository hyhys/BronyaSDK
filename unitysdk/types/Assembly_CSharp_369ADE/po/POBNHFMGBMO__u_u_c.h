#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POBNHFMGBMO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4B6650)
#define POBNHFMGBMO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B6680)
#define POBNHFMGBMO_U_U_C_CTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0xD4B6690)

namespace offsets {
struct POBNHFMGBMO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11560u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x11568u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4B6650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B6680u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_0 = 0xD4B6690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POBNHFMGBMO__u_u_c_TypeDefinitionIndex = 66001u;
#pragma pack(push, 1)
class POBNHFMGBMO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::POBNHFMGBMO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::POBNHFMGBMO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(POBNHFMGBMO__u_u_c_TypeDefinitionIndex, 0x11560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POBNHFMGBMO__u_u_c_TypeDefinitionIndex, 0x11568u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4B6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelRankData*, ::RPG::Client::ChimeraDuelRankData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD4B6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_0"; using Fn = Fn_u_u_ctor_b_u_1_0; };
    ::System::Int32 u_u_ctor_b_u_1_0(::RPG::Client::ChimeraDuelRankData* a1, ::RPG::Client::ChimeraDuelRankData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_U_U_C_CTOR_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelRankData*, ::RPG::Client::ChimeraDuelRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_U_U_C_CTOR_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POBNHFMGBMO__u_u_c) == 0x10, "POBNHFMGBMO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
