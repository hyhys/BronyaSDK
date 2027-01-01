#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCPLDNFFLMF_CTOR_OFFSET UNITYSDK_OFFSET(0xD121F20)
#define PCPLDNFFLMF_OKABKEJCCNN_OFFSET UNITYSDK_OFFSET(0xD121FD0)

namespace offsets {
struct PCPLDNFFLMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85940u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEEMJACOGII = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD121F20u;
    static constexpr ::std::uintptr_t kRva_OKABKEJCCNN = 0xD121FD0u;
    static constexpr int kSlot_OKABKEJCCNN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCPLDNFFLMF_TypeDefinitionIndex = 85940u;
#pragma pack(push, 1)
class PCPLDNFFLMF : public ::Il2CppObject {
public:
    ::FEIPLKMMIOI* DEEMJACOGII; // 0x10
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FEIPLKMMIOI*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD121F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FEIPLKMMIOI* a1, ::RPG::Client::FateRin::Logging::ILoggerFactory* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPLDNFFLMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEIPLKMMIOI*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPLDNFFLMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKABKEJCCNN = ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_OKABKEJCCNN { static constexpr ::std::uintptr_t rva = 0xD121FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKABKEJCCNN"; using Fn = Fn_OKABKEJCCNN; };
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* OKABKEJCCNN(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPLDNFFLMF_OKABKEJCCNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPLDNFFLMF_OKABKEJCCNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* CallVirtual_OKABKEJCCNN(::RPG::GameCore::FateRinHouguOwnerType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCPLDNFFLMF) == 0x20, "PCPLDNFFLMF size mismatch");
static_assert(offsetof(PCPLDNFFLMF, DEEMJACOGII) == 0x10, "PCPLDNFFLMF.DEEMJACOGII offset mismatch");
static_assert(offsetof(PCPLDNFFLMF, JKCNFDEAMDJ) == 0x18, "PCPLDNFFLMF.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
