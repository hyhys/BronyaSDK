#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hg/HGCDFKINFPA.h"

#define HHNJCGOMOEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62BCB0)
#define HHNJCGOMOEG_CPFDFOKLGHO_OFFSET UNITYSDK_OFFSET(0x1E62B980)
#define HHNJCGOMOEG_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0x1E62BB80)

namespace offsets {
struct HHNJCGOMOEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38738u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDMHBDFCNMG = 0x10u;
    static constexpr ::std::size_t kField_GLNJBPOLMCN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62BCB0u;
    static constexpr ::std::uintptr_t kRva_CPFDFOKLGHO = 0x1E62B980u;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0x1E62BB80u;
    static constexpr int kSlot_DJMAKDCNPDA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHNJCGOMOEG_TypeDefinitionIndex = 38738u;
#pragma pack(push, 1)
class HHNJCGOMOEG : public ::Il2CppObject {
public:
    ::System::Single KDMHBDFCNMG; // 0x10
    ::System::Single GLNJBPOLMCN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNJCGOMOEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNJCGOMOEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFDFOKLGHO = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CPFDFOKLGHO { static constexpr ::std::uintptr_t rva = 0x1E62B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFDFOKLGHO"; using Fn = Fn_CPFDFOKLGHO; };
    ::System::Void CPFDFOKLGHO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNJCGOMOEG_CPFDFOKLGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNJCGOMOEG_CPFDFOKLGHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJMAKDCNPDA = ::System::Boolean (*)(void*, ::HNLKNLJBHDD*, ::HGCDFKINFPA, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0x1E62BB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::Boolean DJMAKDCNPDA(::HNLKNLJBHDD* a1, ::HGCDFKINFPA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNJCGOMOEG_DJMAKDCNPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HNLKNLJBHDD*, ::HGCDFKINFPA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNJCGOMOEG_DJMAKDCNPDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJMAKDCNPDA(::HNLKNLJBHDD* a1, ::HGCDFKINFPA a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHNJCGOMOEG) == 0x18, "HHNJCGOMOEG size mismatch");
static_assert(offsetof(HHNJCGOMOEG, KDMHBDFCNMG) == 0x10, "HHNJCGOMOEG.KDMHBDFCNMG offset mismatch");
static_assert(offsetof(HHNJCGOMOEG, GLNJBPOLMCN) == 0x14, "HHNJCGOMOEG.GLNJBPOLMCN offset mismatch");
UNITYSDK_DIAG_POP
