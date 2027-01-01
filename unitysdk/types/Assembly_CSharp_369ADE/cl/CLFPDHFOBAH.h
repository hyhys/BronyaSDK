#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLFPDHFOBAH_CTOR_OFFSET UNITYSDK_OFFSET(0xED4C720)
#define CLFPDHFOBAH_CCTOR_OFFSET UNITYSDK_OFFSET(0xED4E0E0)
#define CLFPDHFOBAH_IICBAGEMOLP_OFFSET UNITYSDK_OFFSET(0xED4C620)
#define CLFPDHFOBAH_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xED4C660)
#define CLFPDHFOBAH_DCCINFPJBOB_OFFSET UNITYSDK_OFFSET(0xED4C870)
#define CLFPDHFOBAH_JAGJDLCCOJA_OFFSET UNITYSDK_OFFSET(0xED4C990)
#define CLFPDHFOBAH_BBFLHNIABCJ_OFFSET UNITYSDK_OFFSET(0xED4CC70)
#define CLFPDHFOBAH_CBDDEPHEOIN_OFFSET UNITYSDK_OFFSET(0xED4CCE0)
#define CLFPDHFOBAH_AFNAPKPKAFJ_OFFSET UNITYSDK_OFFSET(0xED4DDC0)
#define CLFPDHFOBAH_LGDKDHPDAEB_OFFSET UNITYSDK_OFFSET(0xED4DF80)

namespace offsets {
struct CLFPDHFOBAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48998u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCJKPNJJEED = 0x10u;
    static constexpr ::std::size_t kField_KJKHBLEBBBK = 0x18u;
    static constexpr ::std::size_t kField_BDHFFFGMEKK = 0x20u;
    static constexpr ::std::size_t kField_AFMPJBBOOJB = 0x28u;
    static constexpr ::std::size_t kField_JLBGPAHBOPH = 0x30u;
    static constexpr ::std::size_t kField_BFMKNBNELAI = 0x38u;
    static constexpr ::std::size_t kField_MHALCIHPDNF = 0x48u;
    static constexpr ::std::size_t kField_AHHECCOAHEH = 0x58u;
    static constexpr ::std::size_t kField_IPOHAPPPILJ = 0x5Cu;
    static constexpr ::std::size_t kField_ADOMICIBABN = 0x60u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x9670u;
    static constexpr ::std::uint32_t kStatic_POBEBJILGKM = 0x9678u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4C720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED4E0E0u;
    static constexpr ::std::uintptr_t kRva_IICBAGEMOLP = 0xED4C620u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xED4C660u;
    static constexpr ::std::uintptr_t kRva_DCCINFPJBOB = 0xED4C870u;
    static constexpr ::std::uintptr_t kRva_JAGJDLCCOJA = 0xED4C990u;
    static constexpr ::std::uintptr_t kRva_BBFLHNIABCJ = 0xED4CC70u;
    static constexpr ::std::uintptr_t kRva_CBDDEPHEOIN = 0xED4CCE0u;
    static constexpr ::std::uintptr_t kRva_AFNAPKPKAFJ = 0xED4DDC0u;
    static constexpr ::std::uintptr_t kRva_LGDKDHPDAEB = 0xED4DF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFPDHFOBAH_TypeDefinitionIndex = 48998u;
#pragma pack(push, 1)
class CLFPDHFOBAH : public ::Il2CppObject {
public:
    using FiveDimRenderingPanelBoundsGroup = ::CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup;
    using JIELDHAHKHB = ::CLFPDHFOBAH__JIELDHAHKHB;
    using DEIKEMLGMEC = ::CLFPDHFOBAH__DEIKEMLGMEC;
    using DKKJHKJEJLM = ::CLFPDHFOBAH__DKKJHKJEJLM;
    using OICECALOMLM = ::CLFPDHFOBAH__OICECALOMLM;
    using BIEMPMIAABN = ::CLFPDHFOBAH__BIEMPMIAABN;
    ::Il2CppList<::CLFPDHFOBAH__DEIKEMLGMEC>* KCJKPNJJEED; // 0x10
    ::Il2CppList<::FiveDimRenderingPanel*>* KJKHBLEBBBK; // 0x18
    ::Il2CppList<::FiveDimRenderingPanel*>* BDHFFFGMEKK; // 0x20
    ::Il2CppList<::FiveDimRenderingPanel*>* AFMPJBBOOJB; // 0x28
    ::Il2CppList<::CLFPDHFOBAH__JIELDHAHKHB>* JLBGPAHBOPH; // 0x30
    ::std::uint8_t BFMKNBNELAI[0x10]; // 0x38 (opaque: Unity.Collections.NativeArray<CLFPDHFOBAH+JIELDHAHKHB>)
    ::std::uint8_t MHALCIHPDNF[0x10]; // 0x48 (opaque: Unity.Collections.NativeArray<CLFPDHFOBAH+DEIKEMLGMEC>)
    ::System::Boolean AHHECCOAHEH; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 IPOHAPPPILJ; // 0x5C
    ::std::uint8_t ADOMICIBABN[0x10]; // 0x60 (opaque: Unity.Collections.NativeArray<CLFPDHFOBAH+DKKJHKJEJLM>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CLFPDHFOBAH** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::CLFPDHFOBAH**>(::Il2CppClass::GetStaticFieldFromIndex(CLFPDHFOBAH_TypeDefinitionIndex, 0x9670u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithIntData** StaticGet_POBEBJILGKM() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithIntData**>(::Il2CppClass::GetStaticFieldFromIndex(CLFPDHFOBAH_TypeDefinitionIndex, 0x9678u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED4E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IICBAGEMOLP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IICBAGEMOLP { static constexpr ::std::uintptr_t rva = 0xED4C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICBAGEMOLP"; using Fn = Fn_IICBAGEMOLP; };
    static ::System::Boolean IICBAGEMOLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_IICBAGEMOLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_IICBAGEMOLP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::CLFPDHFOBAH* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xED4C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::CLFPDHFOBAH* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFPDHFOBAH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DCCINFPJBOB = ::System::Void (*)(::FiveDimRenderingPanel*, const ::MethodInfo*);
    struct Hook_DCCINFPJBOB { static constexpr ::std::uintptr_t rva = 0xED4C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCINFPJBOB"; using Fn = Fn_DCCINFPJBOB; };
    static ::System::Void DCCINFPJBOB(::FiveDimRenderingPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_DCCINFPJBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FiveDimRenderingPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_DCCINFPJBOB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JAGJDLCCOJA = ::System::Void (*)(::FiveDimRenderingPanel*, const ::MethodInfo*);
    struct Hook_JAGJDLCCOJA { static constexpr ::std::uintptr_t rva = 0xED4C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGJDLCCOJA"; using Fn = Fn_JAGJDLCCOJA; };
    static ::System::Void JAGJDLCCOJA(::FiveDimRenderingPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_JAGJDLCCOJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FiveDimRenderingPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_JAGJDLCCOJA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBFLHNIABCJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BBFLHNIABCJ { static constexpr ::std::uintptr_t rva = 0xED4CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFLHNIABCJ"; using Fn = Fn_BBFLHNIABCJ; };
    static ::System::Void BBFLHNIABCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_BBFLHNIABCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_BBFLHNIABCJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CBDDEPHEOIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBDDEPHEOIN { static constexpr ::std::uintptr_t rva = 0xED4CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDDEPHEOIN"; using Fn = Fn_CBDDEPHEOIN; };
    ::System::Void CBDDEPHEOIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_CBDDEPHEOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_CBDDEPHEOIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFNAPKPKAFJ = ::System::Void (*)(void*, ::Il2CppList<::FiveDimRenderingPanel*>*, const ::MethodInfo*);
    struct Hook_AFNAPKPKAFJ { static constexpr ::std::uintptr_t rva = 0xED4DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNAPKPKAFJ"; using Fn = Fn_AFNAPKPKAFJ; };
    ::System::Void AFNAPKPKAFJ(::Il2CppList<::FiveDimRenderingPanel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_AFNAPKPKAFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FiveDimRenderingPanel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_AFNAPKPKAFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGDKDHPDAEB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LGDKDHPDAEB { static constexpr ::std::uintptr_t rva = 0xED4DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDKDHPDAEB"; using Fn = Fn_LGDKDHPDAEB; };
    static ::System::Void LGDKDHPDAEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_LGDKDHPDAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_LGDKDHPDAEB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFPDHFOBAH) == 0x70, "CLFPDHFOBAH size mismatch");
static_assert(offsetof(CLFPDHFOBAH, KCJKPNJJEED) == 0x10, "CLFPDHFOBAH.KCJKPNJJEED offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, KJKHBLEBBBK) == 0x18, "CLFPDHFOBAH.KJKHBLEBBBK offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, BDHFFFGMEKK) == 0x20, "CLFPDHFOBAH.BDHFFFGMEKK offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, AFMPJBBOOJB) == 0x28, "CLFPDHFOBAH.AFMPJBBOOJB offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, JLBGPAHBOPH) == 0x30, "CLFPDHFOBAH.JLBGPAHBOPH offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, BFMKNBNELAI) == 0x38, "CLFPDHFOBAH.BFMKNBNELAI offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, MHALCIHPDNF) == 0x48, "CLFPDHFOBAH.MHALCIHPDNF offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, AHHECCOAHEH) == 0x58, "CLFPDHFOBAH.AHHECCOAHEH offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, IPOHAPPPILJ) == 0x5C, "CLFPDHFOBAH.IPOHAPPPILJ offset mismatch");
static_assert(offsetof(CLFPDHFOBAH, ADOMICIBABN) == 0x60, "CLFPDHFOBAH.ADOMICIBABN offset mismatch");
UNITYSDK_DIAG_POP
