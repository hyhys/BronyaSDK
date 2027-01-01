#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define EDDOMNACGOI_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE4810)
#define EDDOMNACGOI_INBDPDOCEHC_OFFSET UNITYSDK_OFFSET(0x1670)
#define EDDOMNACGOI_MLBFIGKHKEH_OFFSET UNITYSDK_OFFSET(0x2832210)
#define EDDOMNACGOI_NOPELAGFMAJ_OFFSET UNITYSDK_OFFSET(0x1690)
#define EDDOMNACGOI_BCMNDAGGOAC_OFFSET UNITYSDK_OFFSET(0x3EE48B0)
#define EDDOMNACGOI_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0x3EE4940)
#define EDDOMNACGOI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE4970)
#define EDDOMNACGOI_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EE4A30)

namespace offsets {
struct EDDOMNACGOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOBKPINIPHM = 0x0u;
    static constexpr ::std::size_t kField_LFNHBAEGMKK = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE4810u;
    static constexpr ::std::uintptr_t kRva_INBDPDOCEHC = 0x1670u;
    static constexpr ::std::uintptr_t kRva_MLBFIGKHKEH = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_NOPELAGFMAJ = 0x1690u;
    static constexpr ::std::uintptr_t kRva_BCMNDAGGOAC = 0x3EE48B0u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0x3EE4940u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE4970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EE4A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDDOMNACGOI_TypeDefinitionIndex = 6409u;
#pragma pack(push, 1)
struct EDDOMNACGOI {
    ::RPG::MVector3 DOBKPINIPHM; // 0x0
    ::RPG::MVector3 LFNHBAEGMKK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INBDPDOCEHC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_INBDPDOCEHC { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INBDPDOCEHC"; using Fn = Fn_INBDPDOCEHC; };
    ::RPG::MVector3 INBDPDOCEHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_INBDPDOCEHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_INBDPDOCEHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLBFIGKHKEH = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_MLBFIGKHKEH { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBFIGKHKEH"; using Fn = Fn_MLBFIGKHKEH; };
    ::System::Void MLBFIGKHKEH(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_MLBFIGKHKEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_MLBFIGKHKEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOPELAGFMAJ = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NOPELAGFMAJ { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPELAGFMAJ"; using Fn = Fn_NOPELAGFMAJ; };
    ::RPG::MVector3 NOPELAGFMAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_NOPELAGFMAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_NOPELAGFMAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMNDAGGOAC = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BCMNDAGGOAC { static constexpr ::std::uintptr_t rva = 0x3EE48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMNDAGGOAC"; using Fn = Fn_BCMNDAGGOAC; };
    ::System::Void BCMNDAGGOAC(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_BCMNDAGGOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_BCMNDAGGOAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0x3EE4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::RPG::MVector3 BMOMBCHEEEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE4970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EE4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDOMNACGOI_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDOMNACGOI_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDDOMNACGOI) == 0x18, "EDDOMNACGOI size mismatch");
static_assert(offsetof(EDDOMNACGOI, DOBKPINIPHM) == 0x0, "EDDOMNACGOI.DOBKPINIPHM offset mismatch");
static_assert(offsetof(EDDOMNACGOI, LFNHBAEGMKK) == 0xC, "EDDOMNACGOI.LFNHBAEGMKK offset mismatch");
UNITYSDK_DIAG_POP
