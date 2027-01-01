#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMELMLOAEDO_MNINMMOJAOL_OFFSET UNITYSDK_OFFSET(0xD473230)
#define PMELMLOAEDO_ELKFFEIOGDN_OFFSET UNITYSDK_OFFSET(0xD473290)
#define PMELMLOAEDO_ALEIBBGALHJ_OFFSET UNITYSDK_OFFSET(0xD4732F0)

namespace offsets {
struct PMELMLOAEDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MNINMMOJAOL = 0xD473230u;
    static constexpr ::std::uintptr_t kRva_ELKFFEIOGDN = 0xD473290u;
    static constexpr ::std::uintptr_t kRva_ALEIBBGALHJ = 0xD4732F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMELMLOAEDO_TypeDefinitionIndex = 64690u;
#pragma pack(push, 1)
class PMELMLOAEDO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MNINMMOJAOL = ::System::Boolean (*)(::BJLOENPDAHE*, const ::MethodInfo*);
    struct Hook_MNINMMOJAOL { static constexpr ::std::uintptr_t rva = 0xD473230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNINMMOJAOL"; using Fn = Fn_MNINMMOJAOL; };
    static ::System::Boolean MNINMMOJAOL(::BJLOENPDAHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMELMLOAEDO_MNINMMOJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BJLOENPDAHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMELMLOAEDO_MNINMMOJAOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELKFFEIOGDN = ::System::Boolean (*)(::BJLOENPDAHE*, const ::MethodInfo*);
    struct Hook_ELKFFEIOGDN { static constexpr ::std::uintptr_t rva = 0xD473290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKFFEIOGDN"; using Fn = Fn_ELKFFEIOGDN; };
    static ::System::Boolean ELKFFEIOGDN(::BJLOENPDAHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMELMLOAEDO_ELKFFEIOGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BJLOENPDAHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMELMLOAEDO_ELKFFEIOGDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALEIBBGALHJ = ::System::Single (*)(::BJLOENPDAHE*, const ::MethodInfo*);
    struct Hook_ALEIBBGALHJ { static constexpr ::std::uintptr_t rva = 0xD4732F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALEIBBGALHJ"; using Fn = Fn_ALEIBBGALHJ; };
    static ::System::Single ALEIBBGALHJ(::BJLOENPDAHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMELMLOAEDO_ALEIBBGALHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::BJLOENPDAHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMELMLOAEDO_ALEIBBGALHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMELMLOAEDO) == 0x10, "PMELMLOAEDO size mismatch");
UNITYSDK_DIAG_POP
