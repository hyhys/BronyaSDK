#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLIFLIBCHLD_CCTOR_OFFSET UNITYSDK_OFFSET(0xD45F3A0)
#define PLIFLIBCHLD_KPOMNGAPPBJ_OFFSET UNITYSDK_OFFSET(0xD45EE20)
#define PLIFLIBCHLD_EMFLEFPLHPG_OFFSET UNITYSDK_OFFSET(0xD45EEE0)
#define PLIFLIBCHLD_OFJKCPKFEAG_OFFSET UNITYSDK_OFFSET(0xD45F150)
#define PLIFLIBCHLD_PKMPFMAADGP_OFFSET UNITYSDK_OFFSET(0xD45F240)

namespace offsets {
struct PLIFLIBCHLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66829u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DGNKOGPBGAN = 0x9E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD45F3A0u;
    static constexpr ::std::uintptr_t kRva_KPOMNGAPPBJ = 0xD45EE20u;
    static constexpr ::std::uintptr_t kRva_EMFLEFPLHPG = 0xD45EEE0u;
    static constexpr ::std::uintptr_t kRva_OFJKCPKFEAG = 0xD45F150u;
    static constexpr ::std::uintptr_t kRva_PKMPFMAADGP = 0xD45F240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLIFLIBCHLD_TypeDefinitionIndex = 66829u;
#pragma pack(push, 1)
class PLIFLIBCHLD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::BGLIMCBGLAJ, ::RPG::GameCore::ActivityRank>** StaticGet_DGNKOGPBGAN() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BGLIMCBGLAJ, ::RPG::GameCore::ActivityRank>**>(::Il2CppClass::GetStaticFieldFromIndex(PLIFLIBCHLD_TypeDefinitionIndex, 0x9E90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD45F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIFLIBCHLD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIFLIBCHLD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPOMNGAPPBJ = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KPOMNGAPPBJ { static constexpr ::std::uintptr_t rva = 0xD45EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOMNGAPPBJ"; using Fn = Fn_KPOMNGAPPBJ; };
    static ::System::Boolean KPOMNGAPPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIFLIBCHLD_KPOMNGAPPBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIFLIBCHLD_KPOMNGAPPBJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EMFLEFPLHPG = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_EMFLEFPLHPG { static constexpr ::std::uintptr_t rva = 0xD45EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFLEFPLHPG"; using Fn = Fn_EMFLEFPLHPG; };
    static ::System::Boolean EMFLEFPLHPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIFLIBCHLD_EMFLEFPLHPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIFLIBCHLD_EMFLEFPLHPG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OFJKCPKFEAG = ::RPG::GameCore::ActivityRank (*)(::BGLIMCBGLAJ, const ::MethodInfo*);
    struct Hook_OFJKCPKFEAG { static constexpr ::std::uintptr_t rva = 0xD45F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJKCPKFEAG"; using Fn = Fn_OFJKCPKFEAG; };
    static ::RPG::GameCore::ActivityRank OFJKCPKFEAG(::BGLIMCBGLAJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIFLIBCHLD_OFJKCPKFEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRank (*)(::BGLIMCBGLAJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIFLIBCHLD_OFJKCPKFEAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PKMPFMAADGP = ::BGLIMCBGLAJ (*)(::RPG::GameCore::ActivityRank, const ::MethodInfo*);
    struct Hook_PKMPFMAADGP { static constexpr ::std::uintptr_t rva = 0xD45F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMPFMAADGP"; using Fn = Fn_PKMPFMAADGP; };
    static ::BGLIMCBGLAJ PKMPFMAADGP(::RPG::GameCore::ActivityRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIFLIBCHLD_PKMPFMAADGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BGLIMCBGLAJ (*)(::RPG::GameCore::ActivityRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIFLIBCHLD_PKMPFMAADGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLIFLIBCHLD) == 0x10, "PLIFLIBCHLD size mismatch");
UNITYSDK_DIAG_POP
