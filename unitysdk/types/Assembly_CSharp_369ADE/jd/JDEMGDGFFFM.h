#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define JDEMGDGFFFM_DCIMCJAGEAI_OFFSET UNITYSDK_OFFSET(0xBFE78B0)
#define JDEMGDGFFFM_BKPDINENNFM_OFFSET UNITYSDK_OFFSET(0xBFE7F00)
#define JDEMGDGFFFM_BAKIJBBMPDI_OFFSET UNITYSDK_OFFSET(0xBFE81D0)
#define JDEMGDGFFFM_HJBBLCCABLJ_OFFSET UNITYSDK_OFFSET(0xBFE7A20)
#define JDEMGDGFFFM_PCBFFHPHEPE_OFFSET UNITYSDK_OFFSET(0xBFE8220)

namespace offsets {
struct JDEMGDGFFFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BKEJEPKOLDO = 0x786F0u;
    static constexpr ::std::uintptr_t kRva_DCIMCJAGEAI = 0xBFE78B0u;
    static constexpr ::std::uintptr_t kRva_BKPDINENNFM = 0xBFE7F00u;
    static constexpr ::std::uintptr_t kRva_BAKIJBBMPDI = 0xBFE81D0u;
    static constexpr ::std::uintptr_t kRva_HJBBLCCABLJ = 0xBFE7A20u;
    static constexpr ::std::uintptr_t kRva_PCBFFHPHEPE = 0xBFE8220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDEMGDGFFFM_TypeDefinitionIndex = 79285u;
#pragma pack(push, 1)
class JDEMGDGFFFM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Pet::PetIdentifier>** StaticGet_BKEJEPKOLDO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::Pet::PetIdentifier>**>(::Il2CppClass::GetStaticFieldFromIndex(JDEMGDGFFFM_TypeDefinitionIndex, 0x786F0u));
    }
    using Fn_DCIMCJAGEAI = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::Pet::IPet**, const ::MethodInfo*);
    struct Hook_DCIMCJAGEAI { static constexpr ::std::uintptr_t rva = 0xBFE78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCIMCJAGEAI"; using Fn = Fn_DCIMCJAGEAI; };
    static ::System::Boolean DCIMCJAGEAI(::System::UInt32 a1, ::RPG::Client::Pet::IPet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEMGDGFFFM_DCIMCJAGEAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::Pet::IPet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEMGDGFFFM_DCIMCJAGEAI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKPDINENNFM = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BKPDINENNFM { static constexpr ::std::uintptr_t rva = 0xBFE7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKPDINENNFM"; using Fn = Fn_BKPDINENNFM; };
    static ::System::String* BKPDINENNFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEMGDGFFFM_BKPDINENNFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEMGDGFFFM_BKPDINENNFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAKIJBBMPDI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BAKIJBBMPDI { static constexpr ::std::uintptr_t rva = 0xBFE81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIJBBMPDI"; using Fn = Fn_BAKIJBBMPDI; };
    static ::System::Void BAKIJBBMPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEMGDGFFFM_BAKIJBBMPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEMGDGFFFM_BAKIJBBMPDI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJBBLCCABLJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HJBBLCCABLJ { static constexpr ::std::uintptr_t rva = 0xBFE7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJBBLCCABLJ"; using Fn = Fn_HJBBLCCABLJ; };
    static ::System::Void HJBBLCCABLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEMGDGFFFM_HJBBLCCABLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEMGDGFFFM_HJBBLCCABLJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PCBFFHPHEPE = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::Pet::PetIdentifier>*, ::System::UInt32, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_PCBFFHPHEPE { static constexpr ::std::uintptr_t rva = 0xBFE8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCBFFHPHEPE"; using Fn = Fn_PCBFFHPHEPE; };
    static ::System::Void PCBFFHPHEPE(::Il2CppDictionary<::System::UInt32, ::RPG::Client::Pet::PetIdentifier>* a1, ::System::UInt32 a2, ::RPG::Client::Pet::PetIdentifier a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDEMGDGFFFM_PCBFFHPHEPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::Pet::PetIdentifier>*, ::System::UInt32, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDEMGDGFFFM_PCBFFHPHEPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDEMGDGFFFM) == 0x10, "JDEMGDGFFFM size mismatch");
UNITYSDK_DIAG_POP
