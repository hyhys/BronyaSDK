#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMCPKODGAEO_LKKGJJJKPAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE857E0)

namespace offsets {
struct IMCPKODGAEO__LKKGJJJKPAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50938u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNHHIOCIJNP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE857E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCPKODGAEO__LKKGJJJKPAO_TypeDefinitionIndex = 50938u;
#pragma pack(push, 1)
class IMCPKODGAEO__LKKGJJJKPAO : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* LNHHIOCIJNP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE857E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_LKKGJJJKPAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_LKKGJJJKPAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCPKODGAEO__LKKGJJJKPAO) == 0x18, "IMCPKODGAEO__LKKGJJJKPAO size mismatch");
static_assert(offsetof(IMCPKODGAEO__LKKGJJJKPAO, LNHHIOCIJNP) == 0x10, "IMCPKODGAEO__LKKGJJJKPAO.LNHHIOCIJNP offset mismatch");
UNITYSDK_DIAG_POP
