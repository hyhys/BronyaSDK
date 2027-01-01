#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMLLMDCKLBI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1A6800)
#define LMLLMDCKLBI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1A6830)
#define LMLLMDCKLBI_U_U_C_BUILDEXRANKROWSBYAVATARID_B_19_0_OFFSET UNITYSDK_OFFSET(0x1F1A6840)

namespace offsets {
struct LMLLMDCKLBI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13188u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x40690u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40698u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F1A6800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1A6830u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildExRankRowsByAvatarId_b_u_19_0 = 0x1F1A6840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMLLMDCKLBI__u_u_c_TypeDefinitionIndex = 13188u;
#pragma pack(push, 1)
class LMLLMDCKLBI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LMLLMDCKLBI__u_u_c_TypeDefinitionIndex, 0x40690u));
    }
    [[nodiscard]] static ::LMLLMDCKLBI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LMLLMDCKLBI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LMLLMDCKLBI__u_u_c_TypeDefinitionIndex, 0x40698u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F1A6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLLMDCKLBI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLLMDCKLBI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1A6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLLMDCKLBI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLLMDCKLBI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildExRankRowsByAvatarId_b_u_19_0 = ::System::Int32 (*)(void*, ::EIBJGIEGOML*, ::EIBJGIEGOML*, const ::MethodInfo*);
    struct Hook_u_u_BuildExRankRowsByAvatarId_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x1F1A6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildExRankRowsByAvatarId>b__19_0"; using Fn = Fn_u_u_BuildExRankRowsByAvatarId_b_u_19_0; };
    ::System::Int32 u_u_BuildExRankRowsByAvatarId_b_u_19_0(::EIBJGIEGOML* a1, ::EIBJGIEGOML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLLMDCKLBI_U_U_C_BUILDEXRANKROWSBYAVATARID_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EIBJGIEGOML*, ::EIBJGIEGOML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLLMDCKLBI_U_U_C_BUILDEXRANKROWSBYAVATARID_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMLLMDCKLBI__u_u_c) == 0x10, "LMLLMDCKLBI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
