#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBGKAMMKDCE_GCABOAKFOAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC26C390)
#define KBGKAMMKDCE_GCABOAKFOAH_EPKMKNKGDDF_OFFSET UNITYSDK_OFFSET(0xC26C4C0)

namespace offsets {
struct KBGKAMMKDCE__GCABOAKFOAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72385u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKCJMOBDNC = 0x10u;
    static constexpr ::std::size_t kField_PBPGMKIDFHP = 0x18u;
    static constexpr ::std::size_t kField_INMOAMLBMPI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC26C390u;
    static constexpr ::std::uintptr_t kRva_EPKMKNKGDDF = 0xC26C4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBGKAMMKDCE__GCABOAKFOAH_TypeDefinitionIndex = 72385u;
#pragma pack(push, 1)
class KBGKAMMKDCE__GCABOAKFOAH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* HFKCJMOBDNC; // 0x10
    ::Il2CppList<::RPG::GameCore::LevelPedestrianFlowInfo*>* PBPGMKIDFHP; // 0x18
    ::System::Int32 INMOAMLBMPI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::LevelPedestrianFlowInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC26C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppList<::RPG::GameCore::LevelPedestrianFlowInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGKAMMKDCE_GCABOAKFOAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::LevelPedestrianFlowInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGKAMMKDCE_GCABOAKFOAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPKMKNKGDDF = ::System::Int32 (*)(void*, ::RPG::GameCore::LevelPedestrianFlowInfo**, const ::MethodInfo*);
    struct Hook_EPKMKNKGDDF { static constexpr ::std::uintptr_t rva = 0xC26C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKMKNKGDDF"; using Fn = Fn_EPKMKNKGDDF; };
    ::System::Int32 EPKMKNKGDDF(::RPG::GameCore::LevelPedestrianFlowInfo** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGKAMMKDCE_GCABOAKFOAH_EPKMKNKGDDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::LevelPedestrianFlowInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGKAMMKDCE_GCABOAKFOAH_EPKMKNKGDDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBGKAMMKDCE__GCABOAKFOAH) == 0x28, "KBGKAMMKDCE__GCABOAKFOAH size mismatch");
static_assert(offsetof(KBGKAMMKDCE__GCABOAKFOAH, HFKCJMOBDNC) == 0x10, "KBGKAMMKDCE__GCABOAKFOAH.HFKCJMOBDNC offset mismatch");
static_assert(offsetof(KBGKAMMKDCE__GCABOAKFOAH, PBPGMKIDFHP) == 0x18, "KBGKAMMKDCE__GCABOAKFOAH.PBPGMKIDFHP offset mismatch");
static_assert(offsetof(KBGKAMMKDCE__GCABOAKFOAH, INMOAMLBMPI) == 0x20, "KBGKAMMKDCE__GCABOAKFOAH.INMOAMLBMPI offset mismatch");
UNITYSDK_DIAG_POP
