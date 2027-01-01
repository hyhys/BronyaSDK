#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENLNFBCDEIO.h"

#define CFJNHKNKPNN_CTOR_OFFSET UNITYSDK_OFFSET(0xDFEDB00)
#define CFJNHKNKPNN_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFEDB70)

namespace offsets {
struct CFJNHKNKPNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83620u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMGBFHODIBD = 0x10u;
    static constexpr ::std::size_t kField_JBDJGOJIKLJ = 0x18u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x20u;
    static constexpr ::std::uint32_t kStatic_PHBNPGOELBP = 0x55590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFEDB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFEDB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJNHKNKPNN_TypeDefinitionIndex = 83620u;
#pragma pack(push, 1)
class CFJNHKNKPNN : public ::ENLNFBCDEIO {
public:
    ::Il2CppList<::EKOJBGEHGDL*>* DMGBFHODIBD; // 0x10
    ::Il2CppList<::EKOJBGEHGDL*>* JBDJGOJIKLJ; // 0x18
    ::System::Int32 IFEPJHGNCOI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::JOHKNMBNPOD>** StaticGet_PHBNPGOELBP() noexcept {
        return reinterpret_cast<::Il2CppList<::JOHKNMBNPOD>**>(::Il2CppClass::GetStaticFieldFromIndex(CFJNHKNKPNN_TypeDefinitionIndex, 0x55590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFEDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::BoxmanPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJNHKNKPNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJNHKNKPNN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFEDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJNHKNKPNN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJNHKNKPNN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJNHKNKPNN) == 0x28, "CFJNHKNKPNN size mismatch");
static_assert(offsetof(CFJNHKNKPNN, DMGBFHODIBD) == 0x10, "CFJNHKNKPNN.DMGBFHODIBD offset mismatch");
static_assert(offsetof(CFJNHKNKPNN, JBDJGOJIKLJ) == 0x18, "CFJNHKNKPNN.JBDJGOJIKLJ offset mismatch");
static_assert(offsetof(CFJNHKNKPNN, IFEPJHGNCOI) == 0x20, "CFJNHKNKPNN.IFEPJHGNCOI offset mismatch");
UNITYSDK_DIAG_POP
