#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bb/BBJEGNKOGDK__CMEPGOFNDOG.h"

#define BBJEGNKOGDK_CTOR_OFFSET UNITYSDK_OFFSET(0x20DEA9A0)
#define BBJEGNKOGDK_MKANICMADLM_OFFSET UNITYSDK_OFFSET(0x20DE8740)
#define BBJEGNKOGDK_LOKCAJLEIFH_OFFSET UNITYSDK_OFFSET(0x20DE8C30)
#define BBJEGNKOGDK_LCLFMMEJANK_OFFSET UNITYSDK_OFFSET(0x20DE8DD0)
#define BBJEGNKOGDK_PEDMIMIGAMB_OFFSET UNITYSDK_OFFSET(0x20DE9A40)
#define BBJEGNKOGDK_JOOKIKLOLDG_OFFSET UNITYSDK_OFFSET(0x20DE9FB0)
#define BBJEGNKOGDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DEA3F0)
#define BBJEGNKOGDK_DFNPCLFOCPK_OFFSET UNITYSDK_OFFSET(0x20DEA490)
#define BBJEGNKOGDK_JEJAEFDEGAP_OFFSET UNITYSDK_OFFSET(0x20DEA7D0)

namespace offsets {
struct BBJEGNKOGDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46034u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DEA9A0u;
    static constexpr ::std::uintptr_t kRva_MKANICMADLM = 0x20DE8740u;
    static constexpr ::std::uintptr_t kRva_LOKCAJLEIFH = 0x20DE8C30u;
    static constexpr ::std::uintptr_t kRva_LCLFMMEJANK = 0x20DE8DD0u;
    static constexpr ::std::uintptr_t kRva_PEDMIMIGAMB = 0x20DE9A40u;
    static constexpr ::std::uintptr_t kRva_JOOKIKLOLDG = 0x20DE9FB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DEA3F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DFNPCLFOCPK = 0x20DEA490u;
    static constexpr ::std::uintptr_t kRva_JEJAEFDEGAP = 0x20DEA7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJEGNKOGDK_TypeDefinitionIndex = 46034u;
#pragma pack(push, 1)
class BBJEGNKOGDK : public ::Il2CppObject {
public:
    using CFHCHDEOMDC = ::BBJEGNKOGDK__CFHCHDEOMDC;
    using CMEPGOFNDOG = ::BBJEGNKOGDK__CMEPGOFNDOG;
    using JGDILHAMLOM = ::BBJEGNKOGDK__JGDILHAMLOM;
    using AJOPOAHDJHJ = ::BBJEGNKOGDK__AJOPOAHDJHJ;
    using OCGBLAACHCD = ::BBJEGNKOGDK__OCGBLAACHCD;
    using FPDOIOAHGDO = ::BBJEGNKOGDK__FPDOIOAHGDO;
    using HALCCIEPFML = ::BBJEGNKOGDK__HALCCIEPFML;
    ::Il2CppDictionary<::Il2CppObject*, ::BBJEGNKOGDK__CFHCHDEOMDC*>* FKINCGODJEP; // 0x10
    ::BBJEGNKOGDK__JGDILHAMLOM* GKNBCPMJHMN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DEA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKANICMADLM = ::System::IDisposable* (*)(void*, ::DOJBJKJAICM*, const ::MethodInfo*);
    struct Hook_MKANICMADLM { static constexpr ::std::uintptr_t rva = 0x20DE8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKANICMADLM"; using Fn = Fn_MKANICMADLM; };
    ::System::IDisposable* MKANICMADLM(::DOJBJKJAICM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_MKANICMADLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::DOJBJKJAICM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_MKANICMADLM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOKCAJLEIFH = ::System::IDisposable* (*)(void*, ::DOJBJKJAICM*, const ::MethodInfo*);
    struct Hook_LOKCAJLEIFH { static constexpr ::std::uintptr_t rva = 0x20DE8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKCAJLEIFH"; using Fn = Fn_LOKCAJLEIFH; };
    ::System::IDisposable* LOKCAJLEIFH(::DOJBJKJAICM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_LOKCAJLEIFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::DOJBJKJAICM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_LOKCAJLEIFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCLFMMEJANK = ::System::IDisposable* (*)(void*, ::DOJBJKJAICM*, ::DOJBJKJAICM*, const ::MethodInfo*);
    struct Hook_LCLFMMEJANK { static constexpr ::std::uintptr_t rva = 0x20DE8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCLFMMEJANK"; using Fn = Fn_LCLFMMEJANK; };
    ::System::IDisposable* LCLFMMEJANK(::DOJBJKJAICM* a1, ::DOJBJKJAICM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_LCLFMMEJANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::DOJBJKJAICM*, ::DOJBJKJAICM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_LCLFMMEJANK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEDMIMIGAMB = ::BBJEGNKOGDK__CMEPGOFNDOG (*)(void*, ::KKCCNFKPHBD*, const ::MethodInfo*);
    struct Hook_PEDMIMIGAMB { static constexpr ::std::uintptr_t rva = 0x20DE9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEDMIMIGAMB"; using Fn = Fn_PEDMIMIGAMB; };
    ::BBJEGNKOGDK__CMEPGOFNDOG PEDMIMIGAMB(::KKCCNFKPHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_PEDMIMIGAMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BBJEGNKOGDK__CMEPGOFNDOG (*)(void*, ::KKCCNFKPHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_PEDMIMIGAMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOOKIKLOLDG = ::System::Void (*)(void*, ::BBJEGNKOGDK__CMEPGOFNDOG, ::KKCCNFKPHBD*, const ::MethodInfo*);
    struct Hook_JOOKIKLOLDG { static constexpr ::std::uintptr_t rva = 0x20DE9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOKIKLOLDG"; using Fn = Fn_JOOKIKLOLDG; };
    ::System::Void JOOKIKLOLDG(::BBJEGNKOGDK__CMEPGOFNDOG a1, ::KKCCNFKPHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JOOKIKLOLDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__CMEPGOFNDOG, ::KKCCNFKPHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JOOKIKLOLDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DEA3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DFNPCLFOCPK = ::System::Void (*)(void*, ::BBJEGNKOGDK__CFHCHDEOMDC*, const ::MethodInfo*);
    struct Hook_DFNPCLFOCPK { static constexpr ::std::uintptr_t rva = 0x20DEA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNPCLFOCPK"; using Fn = Fn_DFNPCLFOCPK; };
    ::System::Void DFNPCLFOCPK(::BBJEGNKOGDK__CFHCHDEOMDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_DFNPCLFOCPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__CFHCHDEOMDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_DFNPCLFOCPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJAEFDEGAP = ::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*);
    struct Hook_JEJAEFDEGAP { static constexpr ::std::uintptr_t rva = 0x20DEA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJAEFDEGAP"; using Fn = Fn_JEJAEFDEGAP; };
    ::System::Void JEJAEFDEGAP(::BBJEGNKOGDK__JGDILHAMLOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JEJAEFDEGAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JEJAEFDEGAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJEGNKOGDK) == 0x20, "BBJEGNKOGDK size mismatch");
static_assert(offsetof(BBJEGNKOGDK, FKINCGODJEP) == 0x10, "BBJEGNKOGDK.FKINCGODJEP offset mismatch");
static_assert(offsetof(BBJEGNKOGDK, GKNBCPMJHMN) == 0x18, "BBJEGNKOGDK.GKNBCPMJHMN offset mismatch");
UNITYSDK_DIAG_POP
