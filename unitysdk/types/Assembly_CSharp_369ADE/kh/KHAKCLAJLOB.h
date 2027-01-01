#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONLKOENMDNA.h"

#define KHAKCLAJLOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC380A80)
#define KHAKCLAJLOB_FGDCNFFPOGI_OFFSET UNITYSDK_OFFSET(0xC380650)

namespace offsets {
struct KHAKCLAJLOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51286u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FADGEPEMDIJ = 0x58u;
    static constexpr ::std::size_t kField_EMPCGLEGLIE = 0x60u;
    static constexpr ::std::size_t kField_EMOCJFBHHPP = 0x68u;
    static constexpr ::std::uint32_t kStatic_PEPNPCCEBOM = 0x9C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC380A80u;
    static constexpr ::std::uintptr_t kRva_FGDCNFFPOGI = 0xC380650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHAKCLAJLOB_TypeDefinitionIndex = 51286u;
#pragma pack(push, 1)
class KHAKCLAJLOB : public ::ONLKOENMDNA {
public:
    using u_u_c_u_DisplayClass4_0 = ::KHAKCLAJLOB__u_u_c_u_DisplayClass4_0;
    ::System::String* FADGEPEMDIJ; // 0x58
    ::UnityEngine::GameObject* EMPCGLEGLIE; // 0x60
    ::AJLEDLIELON* EMOCJFBHHPP; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PEPNPCCEBOM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHAKCLAJLOB_TypeDefinitionIndex, 0x9C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC380A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAKCLAJLOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAKCLAJLOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGDCNFFPOGI = ::System::Void (*)(void*, ::EnviromentSystemV2Space::OutputType, ::System::Single, const ::MethodInfo*);
    struct Hook_FGDCNFFPOGI { static constexpr ::std::uintptr_t rva = 0xC380650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDCNFFPOGI"; using Fn = Fn_FGDCNFFPOGI; };
    ::System::Void FGDCNFFPOGI(::EnviromentSystemV2Space::OutputType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAKCLAJLOB_FGDCNFFPOGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::OutputType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAKCLAJLOB_FGDCNFFPOGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHAKCLAJLOB) == 0x70, "KHAKCLAJLOB size mismatch");
static_assert(offsetof(KHAKCLAJLOB, FADGEPEMDIJ) == 0x58, "KHAKCLAJLOB.FADGEPEMDIJ offset mismatch");
static_assert(offsetof(KHAKCLAJLOB, EMPCGLEGLIE) == 0x60, "KHAKCLAJLOB.EMPCGLEGLIE offset mismatch");
static_assert(offsetof(KHAKCLAJLOB, EMOCJFBHHPP) == 0x68, "KHAKCLAJLOB.EMOCJFBHHPP offset mismatch");
UNITYSDK_DIAG_POP
