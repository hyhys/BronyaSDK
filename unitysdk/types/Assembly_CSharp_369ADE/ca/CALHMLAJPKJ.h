#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define CALHMLAJPKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD539E30)
#define CALHMLAJPKJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xD539E40)
#define CALHMLAJPKJ_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xD539A90)
#define CALHMLAJPKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD539B10)
#define CALHMLAJPKJ_FJFMLMCMAEL_OFFSET UNITYSDK_OFFSET(0xD539B50)
#define CALHMLAJPKJ_EMGMJJGLNEH_OFFSET UNITYSDK_OFFSET(0xD539BA0)
#define CALHMLAJPKJ_JDGPBEJKFLD_OFFSET UNITYSDK_OFFSET(0xD539C10)
#define CALHMLAJPKJ_IJDALCCMPFK_OFFSET UNITYSDK_OFFSET(0xD539CA0)

namespace offsets {
struct CALHMLAJPKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMPINHODDNK = 0x18u;
    static constexpr ::std::size_t kField_GIGGAMCGNHL = 0x1Cu;
    static constexpr ::std::size_t kField_BFCNAEAPOEJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_ADFEOKGIOKB = 0x6DA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD539E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD539E40u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xD539A90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD539B10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FJFMLMCMAEL = 0xD539B50u;
    static constexpr ::std::uintptr_t kRva_EMGMJJGLNEH = 0xD539BA0u;
    static constexpr ::std::uintptr_t kRva_JDGPBEJKFLD = 0xD539C10u;
    static constexpr ::std::uintptr_t kRva_IJDALCCMPFK = 0xD539CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CALHMLAJPKJ_TypeDefinitionIndex = 76657u;
#pragma pack(push, 1)
class CALHMLAJPKJ : public ::RPG::GameCore::GameComponentBase {
public:
    ::System::Single OMPINHODDNK; // 0x18
    ::System::Int32 GIGGAMCGNHL; // 0x1C
    ::System::Boolean BFCNAEAPOEJ; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::Single>** StaticGet_ADFEOKGIOKB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(CALHMLAJPKJ_TypeDefinitionIndex, 0x6DA30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD539E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD539E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xD539A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD539B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FJFMLMCMAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJFMLMCMAEL { static constexpr ::std::uintptr_t rva = 0xD539B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFMLMCMAEL"; using Fn = Fn_FJFMLMCMAEL; };
    ::System::Void FJFMLMCMAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_FJFMLMCMAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_FJFMLMCMAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMGMJJGLNEH = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::DisableNpcSyncMovementReason, const ::MethodInfo*);
    struct Hook_EMGMJJGLNEH { static constexpr ::std::uintptr_t rva = 0xD539BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGMJJGLNEH"; using Fn = Fn_EMGMJJGLNEH; };
    ::System::Void EMGMJJGLNEH(::System::Boolean a1, ::RPG::Client::DisableNpcSyncMovementReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_EMGMJJGLNEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::DisableNpcSyncMovementReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_EMGMJJGLNEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDGPBEJKFLD = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JDGPBEJKFLD { static constexpr ::std::uintptr_t rva = 0xD539C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDGPBEJKFLD"; using Fn = Fn_JDGPBEJKFLD; };
    ::System::Boolean JDGPBEJKFLD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_JDGPBEJKFLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_JDGPBEJKFLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJDALCCMPFK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IJDALCCMPFK { static constexpr ::std::uintptr_t rva = 0xD539CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDALCCMPFK"; using Fn = Fn_IJDALCCMPFK; };
    ::System::Single IJDALCCMPFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALHMLAJPKJ_IJDALCCMPFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALHMLAJPKJ_IJDALCCMPFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CALHMLAJPKJ) == 0x28, "CALHMLAJPKJ size mismatch");
static_assert(offsetof(CALHMLAJPKJ, OMPINHODDNK) == 0x18, "CALHMLAJPKJ.OMPINHODDNK offset mismatch");
static_assert(offsetof(CALHMLAJPKJ, GIGGAMCGNHL) == 0x1C, "CALHMLAJPKJ.GIGGAMCGNHL offset mismatch");
static_assert(offsetof(CALHMLAJPKJ, BFCNAEAPOEJ) == 0x20, "CALHMLAJPKJ.BFCNAEAPOEJ offset mismatch");
UNITYSDK_DIAG_POP
