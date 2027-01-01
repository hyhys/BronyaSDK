#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHKIHEIDKMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171D31E0)
#define FHKIHEIDKMJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171D3240)

namespace offsets {
struct FHKIHEIDKMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABOFCNEHLKK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D31E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171D3240u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHKIHEIDKMJ_TypeDefinitionIndex = 78510u;
#pragma pack(push, 1)
class FHKIHEIDKMJ : public ::Il2CppObject {
public:
    ::KCFOLLEKPGG* ABOFCNEHLKK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHKIHEIDKMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHKIHEIDKMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::BlindBox::Pool::IPoolContents* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171D3240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::BlindBox::Pool::IPoolContents* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHKIHEIDKMJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContents* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHKIHEIDKMJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContents* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContents*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHKIHEIDKMJ) == 0x18, "FHKIHEIDKMJ size mismatch");
static_assert(offsetof(FHKIHEIDKMJ, ABOFCNEHLKK) == 0x10, "FHKIHEIDKMJ.ABOFCNEHLKK offset mismatch");
UNITYSDK_DIAG_POP
