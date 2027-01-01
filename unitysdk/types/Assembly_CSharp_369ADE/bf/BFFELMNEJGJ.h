#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFFELMNEJGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0CB70)
#define BFFELMNEJGJ_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xBF0CC00)

namespace offsets {
struct BFFELMNEJGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x10u;
    static constexpr ::std::size_t kField_IGBMGBIDHOD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0CB70u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0xBF0CC00u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFFELMNEJGJ_TypeDefinitionIndex = 68017u;
#pragma pack(push, 1)
class BFFELMNEJGJ : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x10
    ::ENGFCDJAFCG* IGBMGBIDHOD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFFELMNEJGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFFELMNEJGJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0xBF0CC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFFELMNEJGJ_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFFELMNEJGJ_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFFELMNEJGJ) == 0x20, "BFFELMNEJGJ size mismatch");
static_assert(offsetof(BFFELMNEJGJ, IAHCEGHHCKB) == 0x10, "BFFELMNEJGJ.IAHCEGHHCKB offset mismatch");
static_assert(offsetof(BFFELMNEJGJ, IGBMGBIDHOD) == 0x18, "BFFELMNEJGJ.IGBMGBIDHOD offset mismatch");
UNITYSDK_DIAG_POP
