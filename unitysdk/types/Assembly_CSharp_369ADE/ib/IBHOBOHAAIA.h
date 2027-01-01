#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IBHOBOHAAIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17925C20)
#define IBHOBOHAAIA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17926D90)
#define IBHOBOHAAIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179265D0)
#define IBHOBOHAAIA_JKFLDFPIJON_OFFSET UNITYSDK_OFFSET(0x17926420)
#define IBHOBOHAAIA_GJIIODKMJPK_OFFSET UNITYSDK_OFFSET(0x17926840)
#define IBHOBOHAAIA_JMNJBFJDJML_OFFSET UNITYSDK_OFFSET(0x17926990)
#define IBHOBOHAAIA_GFAEBKOJJAK_OFFSET UNITYSDK_OFFSET(0x17926BC0)
#define IBHOBOHAAIA_GGFKPMBDOAH_OFFSET UNITYSDK_OFFSET(0x179267F0)
#define IBHOBOHAAIA_JGONLMIIBDD_OFFSET UNITYSDK_OFFSET(0x17926C70)
#define IBHOBOHAAIA_KAHKIAALIJK_OFFSET UNITYSDK_OFFSET(0x17926CD0)

namespace offsets {
struct IBHOBOHAAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54335u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x10u;
    static constexpr ::std::size_t kField_EFDAADELOHM = 0x18u;
    static constexpr ::std::size_t kField_LKNHKKKELKJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_HAKJOFIFDFG = 0x64C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17925C20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17926D90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179265D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKFLDFPIJON = 0x17926420u;
    static constexpr ::std::uintptr_t kRva_GJIIODKMJPK = 0x17926840u;
    static constexpr ::std::uintptr_t kRva_JMNJBFJDJML = 0x17926990u;
    static constexpr ::std::uintptr_t kRva_GFAEBKOJJAK = 0x17926BC0u;
    static constexpr ::std::uintptr_t kRva_GGFKPMBDOAH = 0x179267F0u;
    static constexpr ::std::uintptr_t kRva_JGONLMIIBDD = 0x17926C70u;
    static constexpr ::std::uintptr_t kRva_KAHKIAALIJK = 0x17926CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBHOBOHAAIA_TypeDefinitionIndex = 54335u;
#pragma pack(push, 1)
class IBHOBOHAAIA : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x10
    ::FJADHEOOMFH* EFDAADELOHM; // 0x18
    ::Il2CppDictionary<::System::UInt64, ::CJAMHAJOJEA*>* LKNHKKKELKJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_HAKJOFIFDFG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(IBHOBOHAAIA_TypeDefinitionIndex, 0x64C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17925C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17926D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179265D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKFLDFPIJON = ::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JKFLDFPIJON { static constexpr ::std::uintptr_t rva = 0x17926420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKFLDFPIJON"; using Fn = Fn_JKFLDFPIJON; };
    ::System::Void JKFLDFPIJON(::RPG::GameCore::LevelSmartObjectInfo* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_JKFLDFPIJON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_JKFLDFPIJON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJIIODKMJPK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJIIODKMJPK { static constexpr ::std::uintptr_t rva = 0x17926840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIIODKMJPK"; using Fn = Fn_GJIIODKMJPK; };
    ::System::Void GJIIODKMJPK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_GJIIODKMJPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_GJIIODKMJPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMNJBFJDJML = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::UInt64*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JMNJBFJDJML { static constexpr ::std::uintptr_t rva = 0x17926990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNJBFJDJML"; using Fn = Fn_JMNJBFJDJML; };
    ::System::Boolean JMNJBFJDJML(::UnityEngine::Vector3 a1, ::System::UInt64* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_JMNJBFJDJML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::UInt64*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_JMNJBFJDJML_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GFAEBKOJJAK = ::CJAMHAJOJEA* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GFAEBKOJJAK { static constexpr ::std::uintptr_t rva = 0x17926BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFAEBKOJJAK"; using Fn = Fn_GFAEBKOJJAK; };
    ::CJAMHAJOJEA* GFAEBKOJJAK(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_GFAEBKOJJAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJAMHAJOJEA* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_GFAEBKOJJAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGFKPMBDOAH = ::System::UInt64 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GGFKPMBDOAH { static constexpr ::std::uintptr_t rva = 0x179267F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFKPMBDOAH"; using Fn = Fn_GGFKPMBDOAH; };
    static ::System::UInt64 GGFKPMBDOAH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_GGFKPMBDOAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_GGFKPMBDOAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGONLMIIBDD = ::System::Void (*)(::System::UInt64, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JGONLMIIBDD { static constexpr ::std::uintptr_t rva = 0x17926C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGONLMIIBDD"; using Fn = Fn_JGONLMIIBDD; };
    static ::System::Void JGONLMIIBDD(::System::UInt64 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_JGONLMIIBDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_JGONLMIIBDD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KAHKIAALIJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAHKIAALIJK { static constexpr ::std::uintptr_t rva = 0x17926CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAHKIAALIJK"; using Fn = Fn_KAHKIAALIJK; };
    ::System::Void KAHKIAALIJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHOBOHAAIA_KAHKIAALIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHOBOHAAIA_KAHKIAALIJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBHOBOHAAIA) == 0x28, "IBHOBOHAAIA size mismatch");
static_assert(offsetof(IBHOBOHAAIA, BLAFNEBDBCH) == 0x10, "IBHOBOHAAIA.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(IBHOBOHAAIA, EFDAADELOHM) == 0x18, "IBHOBOHAAIA.EFDAADELOHM offset mismatch");
static_assert(offsetof(IBHOBOHAAIA, LKNHKKKELKJ) == 0x20, "IBHOBOHAAIA.LKNHKKKELKJ offset mismatch");
UNITYSDK_DIAG_POP
