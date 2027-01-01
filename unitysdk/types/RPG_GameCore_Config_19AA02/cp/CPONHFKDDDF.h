#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialEmoType.h"

#define CPONHFKDDDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDA0040)
#define CPONHFKDDDF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD9FF40)

namespace offsets {
struct CPONHFKDDDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNFEAFPEOIE = 0x10u;
    static constexpr ::std::size_t kField_POAIHJCEKCF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDA0040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD9FF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPONHFKDDDF_TypeDefinitionIndex = 14240u;
#pragma pack(push, 1)
class CPONHFKDDDF : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeartDialEmoType BNFEAFPEOIE; // 0x10
    ::System::UInt32 POAIHJCEKCF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDA0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPONHFKDDDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPONHFKDDDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CPONHFKDDDF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD9FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPONHFKDDDF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPONHFKDDDF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPONHFKDDDF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPONHFKDDDF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPONHFKDDDF) == 0x18, "CPONHFKDDDF size mismatch");
static_assert(offsetof(CPONHFKDDDF, BNFEAFPEOIE) == 0x10, "CPONHFKDDDF.BNFEAFPEOIE offset mismatch");
static_assert(offsetof(CPONHFKDDDF, POAIHJCEKCF) == 0x14, "CPONHFKDDDF.POAIHJCEKCF offset mismatch");
UNITYSDK_DIAG_POP
