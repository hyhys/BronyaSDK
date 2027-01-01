#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJMFOABLOCE.h"

#define IDGAPMOEHHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179BA980)

namespace offsets {
struct IDGAPMOEHHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65499u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMCEMONKPIH = 0x10u;
    static constexpr ::std::size_t kField_PAJGJEBAMCO = 0x18u;
    static constexpr ::std::size_t kField_ALOPEGJPAKK = 0x20u;
    static constexpr ::std::size_t kField_KCCMPMDHHEI = 0x24u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179BA980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGAPMOEHHJ_TypeDefinitionIndex = 65499u;
#pragma pack(push, 1)
class IDGAPMOEHHJ : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* LMCEMONKPIH; // 0x10
    ::Il2CppArray<::RPG::GameCore::StageMonsterWave*>* PAJGJEBAMCO; // 0x18
    ::System::UInt32 ALOPEGJPAKK; // 0x20
    ::JJMFOABLOCE KCCMPMDHHEI; // 0x24
    ::System::UInt32 DOBKKDIECDO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179BA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGAPMOEHHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGAPMOEHHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGAPMOEHHJ) == 0x30, "IDGAPMOEHHJ size mismatch");
static_assert(offsetof(IDGAPMOEHHJ, LMCEMONKPIH) == 0x10, "IDGAPMOEHHJ.LMCEMONKPIH offset mismatch");
static_assert(offsetof(IDGAPMOEHHJ, PAJGJEBAMCO) == 0x18, "IDGAPMOEHHJ.PAJGJEBAMCO offset mismatch");
static_assert(offsetof(IDGAPMOEHHJ, ALOPEGJPAKK) == 0x20, "IDGAPMOEHHJ.ALOPEGJPAKK offset mismatch");
static_assert(offsetof(IDGAPMOEHHJ, KCCMPMDHHEI) == 0x24, "IDGAPMOEHHJ.KCCMPMDHHEI offset mismatch");
static_assert(offsetof(IDGAPMOEHHJ, DOBKKDIECDO) == 0x28, "IDGAPMOEHHJ.DOBKKDIECDO offset mismatch");
UNITYSDK_DIAG_POP
