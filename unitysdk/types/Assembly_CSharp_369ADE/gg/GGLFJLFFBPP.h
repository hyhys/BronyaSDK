#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameType.h"

#define GGLFJLFFBPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1749B8E0)
#define GGLFJLFFBPP_KCJFPDGKCNN_OFFSET UNITYSDK_OFFSET(0x1749B870)

namespace offsets {
struct GGLFJLFFBPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63064u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x10u;
    static constexpr ::std::size_t kField_MPPPCCNJFMC = 0x18u;
    static constexpr ::std::size_t kField_FLFBHNPIDCO = 0x20u;
    static constexpr ::std::size_t kField_FJOOMFDMEMP = 0x28u;
    static constexpr ::std::size_t kField_DLFHABGGHFF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749B8E0u;
    static constexpr ::std::uintptr_t kRva_KCJFPDGKCNN = 0x1749B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGLFJLFFBPP_TypeDefinitionIndex = 63064u;
#pragma pack(push, 1)
class GGLFJLFFBPP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x10
    ::RPG::GameCore::LittleGameSandboxProfileRef* MPPPCCNJFMC; // 0x18
    ::CFHHJFCIJLN* FLFBHNPIDCO; // 0x20
    ::RPG::GameCore::GameEntity* FJOOMFDMEMP; // 0x28
    ::RPG::GameCore::LittleGameType DLFHABGGHFF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLFJLFFBPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLFJLFFBPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCJFPDGKCNN = ::JPFJJLEPGBC* (*)(void*, const ::MethodInfo*);
    struct Hook_KCJFPDGKCNN { static constexpr ::std::uintptr_t rva = 0x1749B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCJFPDGKCNN"; using Fn = Fn_KCJFPDGKCNN; };
    ::JPFJJLEPGBC* KCJFPDGKCNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLFJLFFBPP_KCJFPDGKCNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPFJJLEPGBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLFJLFFBPP_KCJFPDGKCNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGLFJLFFBPP) == 0x38, "GGLFJLFFBPP size mismatch");
static_assert(offsetof(GGLFJLFFBPP, OFHDAHHPNPJ) == 0x10, "GGLFJLFFBPP.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(GGLFJLFFBPP, MPPPCCNJFMC) == 0x18, "GGLFJLFFBPP.MPPPCCNJFMC offset mismatch");
static_assert(offsetof(GGLFJLFFBPP, FLFBHNPIDCO) == 0x20, "GGLFJLFFBPP.FLFBHNPIDCO offset mismatch");
static_assert(offsetof(GGLFJLFFBPP, FJOOMFDMEMP) == 0x28, "GGLFJLFFBPP.FJOOMFDMEMP offset mismatch");
static_assert(offsetof(GGLFJLFFBPP, DLFHABGGHFF) == 0x30, "GGLFJLFFBPP.DLFHABGGHFF offset mismatch");
UNITYSDK_DIAG_POP
