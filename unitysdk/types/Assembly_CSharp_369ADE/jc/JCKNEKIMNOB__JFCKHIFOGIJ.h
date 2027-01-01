#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCKNEKIMNOB_JFCKHIFOGIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC6940)

namespace offsets {
struct JCKNEKIMNOB__JFCKHIFOGIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNPBNGOACHG = 0x10u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x18u;
    static constexpr ::std::size_t kField_NGOIPLNIEIN = 0x1Cu;
    static constexpr ::std::size_t kField_PODBDMJEMJP = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC6940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCKNEKIMNOB__JFCKHIFOGIJ_TypeDefinitionIndex = 80398u;
#pragma pack(push, 1)
class JCKNEKIMNOB__JFCKHIFOGIJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* BNPBNGOACHG; // 0x10
    ::System::Single BJMAMHMCOEL; // 0x18
    ::System::Boolean NGOIPLNIEIN; // 0x1C
    ::System::Boolean PODBDMJEMJP; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKNEKIMNOB_JFCKHIFOGIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKNEKIMNOB_JFCKHIFOGIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCKNEKIMNOB__JFCKHIFOGIJ) == 0x20, "JCKNEKIMNOB__JFCKHIFOGIJ size mismatch");
static_assert(offsetof(JCKNEKIMNOB__JFCKHIFOGIJ, BNPBNGOACHG) == 0x10, "JCKNEKIMNOB__JFCKHIFOGIJ.BNPBNGOACHG offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__JFCKHIFOGIJ, BJMAMHMCOEL) == 0x18, "JCKNEKIMNOB__JFCKHIFOGIJ.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__JFCKHIFOGIJ, NGOIPLNIEIN) == 0x1C, "JCKNEKIMNOB__JFCKHIFOGIJ.NGOIPLNIEIN offset mismatch");
static_assert(offsetof(JCKNEKIMNOB__JFCKHIFOGIJ, PODBDMJEMJP) == 0x1D, "JCKNEKIMNOB__JFCKHIFOGIJ.PODBDMJEMJP offset mismatch");
UNITYSDK_DIAG_POP
