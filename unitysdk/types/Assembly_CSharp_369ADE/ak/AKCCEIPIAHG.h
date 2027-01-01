#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCCEIPIAHG_IMOKMCCOCEP_OFFSET UNITYSDK_OFFSET(0x16D21220)
#define AKCCEIPIAHG_ELDFJHFKAFP_OFFSET UNITYSDK_OFFSET(0x16D21460)

namespace offsets {
struct AKCCEIPIAHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59552u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IMOKMCCOCEP = 0x16D21220u;
    static constexpr ::std::uintptr_t kRva_ELDFJHFKAFP = 0x16D21460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKCCEIPIAHG_TypeDefinitionIndex = 59552u;
#pragma pack(push, 1)
class AKCCEIPIAHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IMOKMCCOCEP = ::System::Void (*)(::RPG::GameCore::ColliderConfig*, ::UnityEngine::Collider*, ::System::Single, const ::MethodInfo*);
    struct Hook_IMOKMCCOCEP { static constexpr ::std::uintptr_t rva = 0x16D21220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOKMCCOCEP"; using Fn = Fn_IMOKMCCOCEP; };
    static ::System::Void IMOKMCCOCEP(::RPG::GameCore::ColliderConfig* a1, ::UnityEngine::Collider* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCCEIPIAHG_IMOKMCCOCEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ColliderConfig*, ::UnityEngine::Collider*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCCEIPIAHG_IMOKMCCOCEP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ELDFJHFKAFP = ::RPG::GameCore::ColliderConfig* (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_ELDFJHFKAFP { static constexpr ::std::uintptr_t rva = 0x16D21460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDFJHFKAFP"; using Fn = Fn_ELDFJHFKAFP; };
    static ::RPG::GameCore::ColliderConfig* ELDFJHFKAFP(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCCEIPIAHG_ELDFJHFKAFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ColliderConfig* (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCCEIPIAHG_ELDFJHFKAFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKCCEIPIAHG) == 0x10, "AKCCEIPIAHG size mismatch");
UNITYSDK_DIAG_POP
