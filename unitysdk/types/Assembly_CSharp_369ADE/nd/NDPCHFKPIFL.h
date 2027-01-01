#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDPCHFKPIFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD1FC0)
#define NDPCHFKPIFL_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xCBD1A60)
#define NDPCHFKPIFL_EJCEKMOMLPA_OFFSET UNITYSDK_OFFSET(0xCBD1D80)
#define NDPCHFKPIFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBD1F20)

namespace offsets {
struct NDPCHFKPIFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81284u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_AHCAEBBFPMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD1FC0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xCBD1A60u;
    static constexpr ::std::uintptr_t kRva_EJCEKMOMLPA = 0xCBD1D80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBD1F20u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDPCHFKPIFL_TypeDefinitionIndex = 81284u;
#pragma pack(push, 1)
class NDPCHFKPIFL : public ::Il2CppObject {
public:
    ::OOJHKJMGPAN* CEFLLELKFOP; // 0x10
    ::Il2CppDictionary<::System::Type*, ::OIMEGOHPNFI*>* AHCAEBBFPMD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPCHFKPIFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPCHFKPIFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xCBD1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPCHFKPIFL_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPCHFKPIFL_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJCEKMOMLPA = ::OIMEGOHPNFI* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_EJCEKMOMLPA { static constexpr ::std::uintptr_t rva = 0xCBD1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJCEKMOMLPA"; using Fn = Fn_EJCEKMOMLPA; };
    ::OIMEGOHPNFI* EJCEKMOMLPA(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPCHFKPIFL_EJCEKMOMLPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIMEGOHPNFI* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPCHFKPIFL_EJCEKMOMLPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBD1F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPCHFKPIFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPCHFKPIFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDPCHFKPIFL) == 0x20, "NDPCHFKPIFL size mismatch");
static_assert(offsetof(NDPCHFKPIFL, CEFLLELKFOP) == 0x10, "NDPCHFKPIFL.CEFLLELKFOP offset mismatch");
static_assert(offsetof(NDPCHFKPIFL, AHCAEBBFPMD) == 0x18, "NDPCHFKPIFL.AHCAEBBFPMD offset mismatch");
UNITYSDK_DIAG_POP
