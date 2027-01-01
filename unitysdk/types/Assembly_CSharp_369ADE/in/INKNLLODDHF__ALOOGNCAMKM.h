#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INKNLLODDHF_ALOOGNCAMKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAF4D0)
#define INKNLLODDHF_ALOOGNCAMKM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEAF4E0)

namespace offsets {
struct INKNLLODDHF__ALOOGNCAMKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84261u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NALOLGLHFDC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEAF4D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEAF4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INKNLLODDHF__ALOOGNCAMKM_TypeDefinitionIndex = 84261u;
#pragma pack(push, 1)
class INKNLLODDHF__ALOOGNCAMKM : public ::Il2CppObject {
public:
    ::ALAOCJKOBCN__OEDEMGMOBOP* NALOLGLHFDC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALAOCJKOBCN__OEDEMGMOBOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEAF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALAOCJKOBCN__OEDEMGMOBOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_ALOOGNCAMKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN__OEDEMGMOBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_ALOOGNCAMKM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::INKNLLODDHF* (*)(void*, ::POIONNNNCMJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEAF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::INKNLLODDHF* BPLPBPMEODA(::POIONNNNCMJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_ALOOGNCAMKM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INKNLLODDHF* (*)(void*, ::POIONNNNCMJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_ALOOGNCAMKM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INKNLLODDHF__ALOOGNCAMKM) == 0x18, "INKNLLODDHF__ALOOGNCAMKM size mismatch");
static_assert(offsetof(INKNLLODDHF__ALOOGNCAMKM, NALOLGLHFDC) == 0x10, "INKNLLODDHF__ALOOGNCAMKM.NALOLGLHFDC offset mismatch");
UNITYSDK_DIAG_POP
