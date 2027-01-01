#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKIAHNJCBC_ABAFINOGNEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172632A0)
#define FKKIAHNJCBC_ABAFINOGNEJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172632B0)

namespace offsets {
struct FKKIAHNJCBC__ABAFINOGNEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPEEPDIPHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172632A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172632B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKIAHNJCBC__ABAFINOGNEJ_TypeDefinitionIndex = 84120u;
#pragma pack(push, 1)
class FKKIAHNJCBC__ABAFINOGNEJ : public ::Il2CppObject {
public:
    ::BEEJHBCIGGI* ILPEEPDIPHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEEJHBCIGGI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172632A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEEJHBCIGGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_ABAFINOGNEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEJHBCIGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_ABAFINOGNEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FKKIAHNJCBC* (*)(void*, ::KNHCNPDALBB*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172632B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::FKKIAHNJCBC* BPLPBPMEODA(::KNHCNPDALBB* a1, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_ABAFINOGNEJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKKIAHNJCBC* (*)(void*, ::KNHCNPDALBB*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_ABAFINOGNEJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKIAHNJCBC__ABAFINOGNEJ) == 0x18, "FKKIAHNJCBC__ABAFINOGNEJ size mismatch");
static_assert(offsetof(FKKIAHNJCBC__ABAFINOGNEJ, ILPEEPDIPHL) == 0x10, "FKKIAHNJCBC__ABAFINOGNEJ.ILPEEPDIPHL offset mismatch");
UNITYSDK_DIAG_POP
