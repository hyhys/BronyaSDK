#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJHCJGNNMJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E532B90)
#define LJHCJGNNMJD_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E532BA0)
#define LJHCJGNNMJD_FNNICNCGLLL_OFFSET UNITYSDK_OFFSET(0x1E5332A0)
#define LJHCJGNNMJD_FLOKDGAMOAP_OFFSET UNITYSDK_OFFSET(0x1E533370)
#define LJHCJGNNMJD_OCHDLMECPAJ_OFFSET UNITYSDK_OFFSET(0x1E533420)
#define LJHCJGNNMJD_FEFOILCOBAM_OFFSET UNITYSDK_OFFSET(0x1E533240)

namespace offsets {
struct LJHCJGNNMJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43431u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIFAMFJPMCE = 0x10u;
    static constexpr ::std::size_t kField_KHLEHDEPMGJ = 0x18u;
    static constexpr ::std::size_t kField_JOPEGOGABEJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E532B90u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E532BA0u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_FNNICNCGLLL = 0x1E5332A0u;
    static constexpr ::std::uintptr_t kRva_FLOKDGAMOAP = 0x1E533370u;
    static constexpr ::std::uintptr_t kRva_OCHDLMECPAJ = 0x1E533420u;
    static constexpr ::std::uintptr_t kRva_FEFOILCOBAM = 0x1E533240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJHCJGNNMJD_TypeDefinitionIndex = 43431u;
#pragma pack(push, 1)
class LJHCJGNNMJD : public ::Il2CppObject {
public:
    using ODCKKNILIOB = ::LJHCJGNNMJD__ODCKKNILIOB;
    ::BAELLFLPIPF* EIFAMFJPMCE; // 0x10
    ::GGBEEJNPPOP* KHLEHDEPMGJ; // 0x18
    ::PJPPGJEDCOG* JOPEGOGABEJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJPPGJEDCOG*, ::GGBEEJNPPOP*, ::BAELLFLPIPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E532B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJPPGJEDCOG* a1, ::GGBEEJNPPOP* a2, ::BAELLFLPIPF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJPPGJEDCOG*, ::GGBEEJNPPOP*, ::BAELLFLPIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E532BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::CHGHIALKMFM* a1, ::CHGHIALKMFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::CHGHIALKMFM* a1, ::CHGHIALKMFM* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FNNICNCGLLL = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_FNNICNCGLLL { static constexpr ::std::uintptr_t rva = 0x1E5332A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNICNCGLLL"; using Fn = Fn_FNNICNCGLLL; };
    ::System::Int32 FNNICNCGLLL(::CHGHIALKMFM* a1, ::CHGHIALKMFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_FNNICNCGLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_FNNICNCGLLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLOKDGAMOAP = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_FLOKDGAMOAP { static constexpr ::std::uintptr_t rva = 0x1E533370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOKDGAMOAP"; using Fn = Fn_FLOKDGAMOAP; };
    ::System::Int32 FLOKDGAMOAP(::CHGHIALKMFM* a1, ::CHGHIALKMFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_FLOKDGAMOAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_FLOKDGAMOAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCHDLMECPAJ = ::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_OCHDLMECPAJ { static constexpr ::std::uintptr_t rva = 0x1E533420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHDLMECPAJ"; using Fn = Fn_OCHDLMECPAJ; };
    ::System::Int32 OCHDLMECPAJ(::CHGHIALKMFM* a1, ::CHGHIALKMFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_OCHDLMECPAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CHGHIALKMFM*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_OCHDLMECPAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEFOILCOBAM = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FEFOILCOBAM { static constexpr ::std::uintptr_t rva = 0x1E533240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFOILCOBAM"; using Fn = Fn_FEFOILCOBAM; };
    ::Il2CppObject* FEFOILCOBAM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_FEFOILCOBAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_FEFOILCOBAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJHCJGNNMJD) == 0x28, "LJHCJGNNMJD size mismatch");
static_assert(offsetof(LJHCJGNNMJD, EIFAMFJPMCE) == 0x10, "LJHCJGNNMJD.EIFAMFJPMCE offset mismatch");
static_assert(offsetof(LJHCJGNNMJD, KHLEHDEPMGJ) == 0x18, "LJHCJGNNMJD.KHLEHDEPMGJ offset mismatch");
static_assert(offsetof(LJHCJGNNMJD, JOPEGOGABEJ) == 0x20, "LJHCJGNNMJD.JOPEGOGABEJ offset mismatch");
UNITYSDK_DIAG_POP
