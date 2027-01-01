#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameSceneItemType.h"

#define JLIBDADBIGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE9EA0)

namespace offsets {
struct JLIBDADBIGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44815u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDANMPGNPHN = 0x10u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x18u;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE9EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLIBDADBIGL_TypeDefinitionIndex = 44815u;
#pragma pack(push, 1)
class JLIBDADBIGL : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* CDANMPGNPHN; // 0x10
    ::Il2CppList<::DNFFEFPKDPC*>* EGGCADJJJOD; // 0x18
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameSceneItemType LINLNNHIBAK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIBDADBIGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIBDADBIGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLIBDADBIGL) == 0x28, "JLIBDADBIGL size mismatch");
static_assert(offsetof(JLIBDADBIGL, CDANMPGNPHN) == 0x10, "JLIBDADBIGL.CDANMPGNPHN offset mismatch");
static_assert(offsetof(JLIBDADBIGL, EGGCADJJJOD) == 0x18, "JLIBDADBIGL.EGGCADJJJOD offset mismatch");
static_assert(offsetof(JLIBDADBIGL, LINLNNHIBAK) == 0x20, "JLIBDADBIGL.LINLNNHIBAK offset mismatch");
UNITYSDK_DIAG_POP
