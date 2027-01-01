#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPJOLHBKFAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x144E1F80)
#define DPJOLHBKFAJ_ANBOIIDGNGC_OFFSET UNITYSDK_OFFSET(0x144E22D0)

namespace offsets {
struct DPJOLHBKFAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85799u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMBPOHCIMBD = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E1F80u;
    static constexpr ::std::uintptr_t kRva_ANBOIIDGNGC = 0x144E22D0u;
    static constexpr int kSlot_ANBOIIDGNGC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJOLHBKFAJ_TypeDefinitionIndex = 85799u;
#pragma pack(push, 1)
class DPJOLHBKFAJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::FateRinHouguOwnerType, ::FJOHALKABDJ*>* BMBPOHCIMBD; // 0x10
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Logging::ILoggerFactory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJOLHBKFAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJOLHBKFAJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANBOIIDGNGC = ::FJOHALKABDJ* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_ANBOIIDGNGC { static constexpr ::std::uintptr_t rva = 0x144E22D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ANBOIIDGNGC"; using Fn = Fn_ANBOIIDGNGC; };
    ::FJOHALKABDJ* ANBOIIDGNGC(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJOLHBKFAJ_ANBOIIDGNGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOHALKABDJ* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJOLHBKFAJ_ANBOIIDGNGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FJOHALKABDJ* CallVirtual_ANBOIIDGNGC(::RPG::GameCore::FateRinHouguOwnerType a1) {
        return ::unitysdk::invoke_virtual<::FJOHALKABDJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJOLHBKFAJ) == 0x20, "DPJOLHBKFAJ size mismatch");
static_assert(offsetof(DPJOLHBKFAJ, BMBPOHCIMBD) == 0x10, "DPJOLHBKFAJ.BMBPOHCIMBD offset mismatch");
static_assert(offsetof(DPJOLHBKFAJ, JKCNFDEAMDJ) == 0x18, "DPJOLHBKFAJ.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
