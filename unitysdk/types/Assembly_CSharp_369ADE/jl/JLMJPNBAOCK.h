#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hg/HGCDFKINFPA.h"

#define JLMJPNBAOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xC16AC90)
#define JLMJPNBAOCK_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0xC16ACA0)

namespace offsets {
struct JLMJPNBAOCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83780u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x18u;
    static constexpr ::std::size_t kField_NJFJFGDCNNK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16AC90u;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0xC16ACA0u;
    static constexpr int kSlot_DJMAKDCNPDA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMJPNBAOCK_TypeDefinitionIndex = 83780u;
#pragma pack(push, 1)
class JLMJPNBAOCK : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x10
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x18
    ::System::Single NJFJFGDCNNK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Camera* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMJPNBAOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMJPNBAOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DJMAKDCNPDA = ::System::Boolean (*)(void*, ::HNLKNLJBHDD*, ::HGCDFKINFPA, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0xC16ACA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::Boolean DJMAKDCNPDA(::HNLKNLJBHDD* a1, ::HGCDFKINFPA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMJPNBAOCK_DJMAKDCNPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HNLKNLJBHDD*, ::HGCDFKINFPA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMJPNBAOCK_DJMAKDCNPDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJMAKDCNPDA(::HNLKNLJBHDD* a1, ::HGCDFKINFPA a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLMJPNBAOCK) == 0x28, "JLMJPNBAOCK size mismatch");
static_assert(offsetof(JLMJPNBAOCK, GKNBCPMJHMN) == 0x10, "JLMJPNBAOCK.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(JLMJPNBAOCK, IEMGKEFBPCG) == 0x18, "JLMJPNBAOCK.IEMGKEFBPCG offset mismatch");
static_assert(offsetof(JLMJPNBAOCK, NJFJFGDCNNK) == 0x20, "JLMJPNBAOCK.NJFJFGDCNNK offset mismatch");
UNITYSDK_DIAG_POP
