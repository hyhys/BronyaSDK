#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimelineType.h"

#define FIFFPFPIEDN_CTOR_OFFSET UNITYSDK_OFFSET(0x171F7C80)
#define FIFFPFPIEDN_LHBJCHNCKIA_OFFSET UNITYSDK_OFFSET(0x171F7C90)
#define FIFFPFPIEDN_EKMOIJILMOJ_OFFSET UNITYSDK_OFFSET(0x171F7D90)
#define FIFFPFPIEDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171F7DE0)
#define FIFFPFPIEDN_ALGNPCKIMGJ_OFFSET UNITYSDK_OFFSET(0x171F8040)
#define FIFFPFPIEDN_KNGEOFEKNNM_OFFSET UNITYSDK_OFFSET(0x171F80F0)
#define FIFFPFPIEDN_BIGBNEGFJKJ_OFFSET UNITYSDK_OFFSET(0x171F8140)
#define FIFFPFPIEDN_LPELJOBODDF_OFFSET UNITYSDK_OFFSET(0x171F8220)
#define FIFFPFPIEDN_MHJCIKKCMOL_OFFSET UNITYSDK_OFFSET(0x171F84C0)
#define FIFFPFPIEDN_MADEODJIOAH_OFFSET UNITYSDK_OFFSET(0x171F7D20)
#define FIFFPFPIEDN_JGCCMICAGNF_OFFSET UNITYSDK_OFFSET(0x171F7E30)

namespace offsets {
struct FIFFPFPIEDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62098u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPLJDJNNIKP = 0x10u;
    static constexpr ::std::size_t kField_BKNEMOMOHNC = 0x18u;
    static constexpr ::std::size_t kField_MDHKIELHDHF = 0x20u;
    static constexpr ::std::size_t kField_BAMCGLNJOAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171F7C80u;
    static constexpr ::std::uintptr_t kRva_LHBJCHNCKIA = 0x171F7C90u;
    static constexpr ::std::uintptr_t kRva_EKMOIJILMOJ = 0x171F7D90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171F7DE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ALGNPCKIMGJ = 0x171F8040u;
    static constexpr ::std::uintptr_t kRva_KNGEOFEKNNM = 0x171F80F0u;
    static constexpr ::std::uintptr_t kRva_BIGBNEGFJKJ = 0x171F8140u;
    static constexpr ::std::uintptr_t kRva_LPELJOBODDF = 0x171F8220u;
    static constexpr ::std::uintptr_t kRva_MHJCIKKCMOL = 0x171F84C0u;
    static constexpr ::std::uintptr_t kRva_MADEODJIOAH = 0x171F7D20u;
    static constexpr ::std::uintptr_t kRva_JGCCMICAGNF = 0x171F7E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIFFPFPIEDN_TypeDefinitionIndex = 62098u;
#pragma pack(push, 1)
class FIFFPFPIEDN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::HIIFJAIAHJN*>* JPLJDJNNIKP; // 0x10
    ::UnityEngine::Transform* BKNEMOMOHNC; // 0x18
    ::System::String* MDHKIELHDHF; // 0x20
    ::RPG::GameCore::TimelineType BAMCGLNJOAK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171F7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHBJCHNCKIA = ::KLKMCNOECAL* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LHBJCHNCKIA { static constexpr ::std::uintptr_t rva = 0x171F7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBJCHNCKIA"; using Fn = Fn_LHBJCHNCKIA; };
    ::KLKMCNOECAL* LHBJCHNCKIA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_LHBJCHNCKIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLKMCNOECAL* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_LHBJCHNCKIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKMOIJILMOJ = ::System::Void (*)(void*, ::RPG::GameCore::TimelineType, const ::MethodInfo*);
    struct Hook_EKMOIJILMOJ { static constexpr ::std::uintptr_t rva = 0x171F7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMOIJILMOJ"; using Fn = Fn_EKMOIJILMOJ; };
    ::System::Void EKMOIJILMOJ(::RPG::GameCore::TimelineType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_EKMOIJILMOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimelineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_EKMOIJILMOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171F7DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ALGNPCKIMGJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_ALGNPCKIMGJ { static constexpr ::std::uintptr_t rva = 0x171F8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGNPCKIMGJ"; using Fn = Fn_ALGNPCKIMGJ; };
    ::UnityEngine::Transform* ALGNPCKIMGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_ALGNPCKIMGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_ALGNPCKIMGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGEOFEKNNM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNGEOFEKNNM { static constexpr ::std::uintptr_t rva = 0x171F80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGEOFEKNNM"; using Fn = Fn_KNGEOFEKNNM; };
    ::System::Void KNGEOFEKNNM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_KNGEOFEKNNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_KNGEOFEKNNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIGBNEGFJKJ = ::HIIFJAIAHJN* (*)(void*, const ::MethodInfo*);
    struct Hook_BIGBNEGFJKJ { static constexpr ::std::uintptr_t rva = 0x171F8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGBNEGFJKJ"; using Fn = Fn_BIGBNEGFJKJ; };
    ::HIIFJAIAHJN* BIGBNEGFJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_BIGBNEGFJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIFJAIAHJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_BIGBNEGFJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPELJOBODDF = ::HIIFJAIAHJN* (*)(void*, ::RPG::Client::CutsceneCacheInitParams*, const ::MethodInfo*);
    struct Hook_LPELJOBODDF { static constexpr ::std::uintptr_t rva = 0x171F8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPELJOBODDF"; using Fn = Fn_LPELJOBODDF; };
    ::HIIFJAIAHJN* LPELJOBODDF(::RPG::Client::CutsceneCacheInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_LPELJOBODDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIFJAIAHJN* (*)(void*, ::RPG::Client::CutsceneCacheInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_LPELJOBODDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHJCIKKCMOL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MHJCIKKCMOL { static constexpr ::std::uintptr_t rva = 0x171F84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJCIKKCMOL"; using Fn = Fn_MHJCIKKCMOL; };
    ::System::Void MHJCIKKCMOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_MHJCIKKCMOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_MHJCIKKCMOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MADEODJIOAH = ::KLKMCNOECAL* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MADEODJIOAH { static constexpr ::std::uintptr_t rva = 0x171F7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADEODJIOAH"; using Fn = Fn_MADEODJIOAH; };
    ::KLKMCNOECAL* MADEODJIOAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_MADEODJIOAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLKMCNOECAL* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_MADEODJIOAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGCCMICAGNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGCCMICAGNF { static constexpr ::std::uintptr_t rva = 0x171F7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGCCMICAGNF"; using Fn = Fn_JGCCMICAGNF; };
    ::System::Void JGCCMICAGNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIFFPFPIEDN_JGCCMICAGNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIFFPFPIEDN_JGCCMICAGNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIFFPFPIEDN) == 0x30, "FIFFPFPIEDN size mismatch");
static_assert(offsetof(FIFFPFPIEDN, JPLJDJNNIKP) == 0x10, "FIFFPFPIEDN.JPLJDJNNIKP offset mismatch");
static_assert(offsetof(FIFFPFPIEDN, BKNEMOMOHNC) == 0x18, "FIFFPFPIEDN.BKNEMOMOHNC offset mismatch");
static_assert(offsetof(FIFFPFPIEDN, MDHKIELHDHF) == 0x20, "FIFFPFPIEDN.MDHKIELHDHF offset mismatch");
static_assert(offsetof(FIFFPFPIEDN, BAMCGLNJOAK) == 0x28, "FIFFPFPIEDN.BAMCGLNJOAK offset mismatch");
UNITYSDK_DIAG_POP
