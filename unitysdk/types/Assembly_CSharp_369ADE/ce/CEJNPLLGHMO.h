#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFLONJKEAKP.h"

#define CEJNPLLGHMO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD4E170)
#define CEJNPLLGHMO_OPBFNDKICAC_OFFSET UNITYSDK_OFFSET(0xDD4E180)

namespace offsets {
struct CEJNPLLGHMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70334u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKHJNMELII = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD4E170u;
    static constexpr ::std::uintptr_t kRva_OPBFNDKICAC = 0xDD4E180u;
    static constexpr int kSlot_OPBFNDKICAC = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEJNPLLGHMO_TypeDefinitionIndex = 70334u;
#pragma pack(push, 1)
class CEJNPLLGHMO : public ::DFLONJKEAKP {
public:
    ::IAFKJCICCOP* OFKHJNMELII; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD4E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAFKJCICCOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEJNPLLGHMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEJNPLLGHMO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPBFNDKICAC = ::IGACELAIJCM* (*)(void*, const ::MethodInfo*);
    struct Hook_OPBFNDKICAC { static constexpr ::std::uintptr_t rva = 0xDD4E180u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OPBFNDKICAC"; using Fn = Fn_OPBFNDKICAC; };
    ::IGACELAIJCM* OPBFNDKICAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEJNPLLGHMO_OPBFNDKICAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGACELAIJCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEJNPLLGHMO_OPBFNDKICAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IGACELAIJCM* CallVirtual_OPBFNDKICAC() {
        return ::unitysdk::invoke_virtual<::IGACELAIJCM*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEJNPLLGHMO) == 0x18, "CEJNPLLGHMO size mismatch");
static_assert(offsetof(CEJNPLLGHMO, OFKHJNMELII) == 0x10, "CEJNPLLGHMO.OFKHJNMELII offset mismatch");
UNITYSDK_DIAG_POP
