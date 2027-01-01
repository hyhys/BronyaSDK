#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKOBSTRUCTIONOCCLUSION_OBSTRUCTIONOCCLUSIONVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x21750780)
#define AKOBSTRUCTIONOCCLUSION_OBSTRUCTIONOCCLUSIONVALUE_UPDATE_OFFSET UNITYSDK_OFFSET(0x21751150)

namespace offsets {
struct AkObstructionOcclusion__ObstructionOcclusionValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentValue = 0x10u;
    static constexpr ::std::size_t kField_targetValue = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21750780u;
    static constexpr ::std::uintptr_t kRva_Update = 0x21751150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkObstructionOcclusion__ObstructionOcclusionValue_TypeDefinitionIndex = 46842u;
#pragma pack(push, 1)
class AkObstructionOcclusion__ObstructionOcclusionValue : public ::Il2CppObject {
public:
    ::System::Single currentValue; // 0x10
    ::System::Single targetValue; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21750780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_OBSTRUCTIONOCCLUSIONVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_OBSTRUCTIONOCCLUSIONVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21751150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSION_OBSTRUCTIONOCCLUSIONVALUE_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSION_OBSTRUCTIONOCCLUSIONVALUE_UPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkObstructionOcclusion__ObstructionOcclusionValue) == 0x18, "AkObstructionOcclusion__ObstructionOcclusionValue size mismatch");
static_assert(offsetof(AkObstructionOcclusion__ObstructionOcclusionValue, currentValue) == 0x10, "AkObstructionOcclusion__ObstructionOcclusionValue.currentValue offset mismatch");
static_assert(offsetof(AkObstructionOcclusion__ObstructionOcclusionValue, targetValue) == 0x14, "AkObstructionOcclusion__ObstructionOcclusionValue.targetValue offset mismatch");
UNITYSDK_DIAG_POP
