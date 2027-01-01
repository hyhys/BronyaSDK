#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOIAAMLLCAK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA3220)
#define EOIAAMLLCAK_JOMAMPAGIHM_OFFSET UNITYSDK_OFFSET(0x16FA3110)
#define EOIAAMLLCAK_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0x16FA3150)

namespace offsets {
struct EOIAAMLLCAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81830u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA3220u;
    static constexpr ::std::uintptr_t kRva_JOMAMPAGIHM = 0x16FA3110u;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0x16FA3150u;
    static constexpr int kSlot_CHAKABNICEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOIAAMLLCAK_TypeDefinitionIndex = 81830u;
#pragma pack(push, 1)
class EOIAAMLLCAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIAAMLLCAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIAAMLLCAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOMAMPAGIHM = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_JOMAMPAGIHM { static constexpr ::std::uintptr_t rva = 0x16FA3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMAMPAGIHM"; using Fn = Fn_JOMAMPAGIHM; };
    static ::System::String* JOMAMPAGIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIAAMLLCAK_JOMAMPAGIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIAAMLLCAK_JOMAMPAGIHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0x16FA3150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIAAMLLCAK_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIAAMLLCAK_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOIAAMLLCAK) == 0x10, "EOIAAMLLCAK size mismatch");
UNITYSDK_DIAG_POP
