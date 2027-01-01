#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define APBALBFNHIN_HFOADFAKIFC_CTOR_OFFSET UNITYSDK_OFFSET(0x173B33C0)

namespace offsets {
struct APBALBFNHIN__HFOADFAKIFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61959u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x10u;
    static constexpr ::std::size_t kField_JCHIMPGIMCE = 0x18u;
    static constexpr ::std::size_t kField_MLACNPDMCGK = 0x20u;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x28u;
    static constexpr ::std::size_t kField_EEBBDOKAKOM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B33C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APBALBFNHIN__HFOADFAKIFC_TypeDefinitionIndex = 61959u;
#pragma pack(push, 1)
class APBALBFNHIN__HFOADFAKIFC : public ::Il2CppObject {
public:
    ::KGPCBBIOGLB* FJCAKOIDONG; // 0x10
    ::CFAFCENLLLD* JCHIMPGIMCE; // 0x18
    ::System::String* MLACNPDMCGK; // 0x20
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x28
    ::System::Int64 EEBBDOKAKOM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBALBFNHIN_HFOADFAKIFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBALBFNHIN_HFOADFAKIFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APBALBFNHIN__HFOADFAKIFC) == 0x40, "APBALBFNHIN__HFOADFAKIFC size mismatch");
static_assert(offsetof(APBALBFNHIN__HFOADFAKIFC, FJCAKOIDONG) == 0x10, "APBALBFNHIN__HFOADFAKIFC.FJCAKOIDONG offset mismatch");
static_assert(offsetof(APBALBFNHIN__HFOADFAKIFC, JCHIMPGIMCE) == 0x18, "APBALBFNHIN__HFOADFAKIFC.JCHIMPGIMCE offset mismatch");
static_assert(offsetof(APBALBFNHIN__HFOADFAKIFC, MLACNPDMCGK) == 0x20, "APBALBFNHIN__HFOADFAKIFC.MLACNPDMCGK offset mismatch");
static_assert(offsetof(APBALBFNHIN__HFOADFAKIFC, HHPFNGFAJIA) == 0x28, "APBALBFNHIN__HFOADFAKIFC.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(APBALBFNHIN__HFOADFAKIFC, EEBBDOKAKOM) == 0x38, "APBALBFNHIN__HFOADFAKIFC.EEBBDOKAKOM offset mismatch");
UNITYSDK_DIAG_POP
