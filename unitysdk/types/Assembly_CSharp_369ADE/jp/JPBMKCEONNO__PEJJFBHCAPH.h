#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JPBMKCEONNO_PEJJFBHCAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1D11C0)
#define JPBMKCEONNO_PEJJFBHCAPH_GKGNJABNLNH_OFFSET UNITYSDK_OFFSET(0xC1D10F0)

namespace offsets {
struct JPBMKCEONNO__PEJJFBHCAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKFDJFFLDEA = 0x10u;
    static constexpr ::std::size_t kField_LBGJHODBAEA = 0x18u;
    static constexpr ::std::size_t kField_AIKAABAKHLG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1D11C0u;
    static constexpr ::std::uintptr_t kRva_GKGNJABNLNH = 0xC1D10F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPBMKCEONNO__PEJJFBHCAPH_TypeDefinitionIndex = 59980u;
#pragma pack(push, 1)
class JPBMKCEONNO__PEJJFBHCAPH : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* NKFDJFFLDEA; // 0x10
    ::RPG::GameCore::GameEntity* LBGJHODBAEA; // 0x18
    ::System::UInt32 AIKAABAKHLG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1D11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_PEJJFBHCAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_PEJJFBHCAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGNJABNLNH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GKGNJABNLNH { static constexpr ::std::uintptr_t rva = 0xC1D10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGNJABNLNH"; using Fn = Fn_GKGNJABNLNH; };
    ::RPG::GameCore::FixPoint GKGNJABNLNH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_PEJJFBHCAPH_GKGNJABNLNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_PEJJFBHCAPH_GKGNJABNLNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPBMKCEONNO__PEJJFBHCAPH) == 0x28, "JPBMKCEONNO__PEJJFBHCAPH size mismatch");
static_assert(offsetof(JPBMKCEONNO__PEJJFBHCAPH, NKFDJFFLDEA) == 0x10, "JPBMKCEONNO__PEJJFBHCAPH.NKFDJFFLDEA offset mismatch");
static_assert(offsetof(JPBMKCEONNO__PEJJFBHCAPH, LBGJHODBAEA) == 0x18, "JPBMKCEONNO__PEJJFBHCAPH.LBGJHODBAEA offset mismatch");
static_assert(offsetof(JPBMKCEONNO__PEJJFBHCAPH, AIKAABAKHLG) == 0x20, "JPBMKCEONNO__PEJJFBHCAPH.AIKAABAKHLG offset mismatch");
UNITYSDK_DIAG_POP
