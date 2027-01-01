#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMHIMDLKLLD__ETurnDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define HMHIMDLKLLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1785D910)
#define HMHIMDLKLLD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1785DE90)
#define HMHIMDLKLLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1785D920)
#define HMHIMDLKLLD_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0x1785D970)
#define HMHIMDLKLLD_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x1785D9F0)
#define HMHIMDLKLLD_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x1785DAF0)
#define HMHIMDLKLLD_TICK_OFFSET UNITYSDK_OFFSET(0x1785DC50)
#define HMHIMDLKLLD_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x1785DCC0)
#define HMHIMDLKLLD_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x1785DD10)
#define HMHIMDLKLLD_PAPFOAJAHMD_OFFSET UNITYSDK_OFFSET(0x1785DD70)
#define HMHIMDLKLLD_OGBGIMFNGFJ_OFFSET UNITYSDK_OFFSET(0x1785DDF0)

namespace offsets {
struct HMHIMDLKLLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58192u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_ONBOGBCKHDC = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_ALBEHEENGLC = 0x28u;
    static constexpr ::std::size_t kField_MBOJLOPIEEK = 0x2Cu;
    static constexpr ::std::size_t kField_JENOIFAFLLN = 0x3Cu;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x40u;
    static constexpr ::std::uint32_t kStatic_IHJJMJJINCC = 0x2C20u;
    static constexpr ::std::uint32_t kStatic_EGMAKJECKHA = 0x2C24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1785D910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1785DE90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1785D920u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0x1785D970u;
    static constexpr int kSlot_GOHDHIMMDNG = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x1785D9F0u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x1785DAF0u;
    static constexpr int kSlot_OPCKNBHNBOA = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1785DC50u;
    static constexpr int kSlot_Tick = 10;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x1785DCC0u;
    static constexpr int kSlot_AEGMLJMJBDO = 7;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x1785DD10u;
    static constexpr int kSlot_DFFCHNLKELO = 8;
    static constexpr ::std::uintptr_t kRva_PAPFOAJAHMD = 0x1785DD70u;
    static constexpr ::std::uintptr_t kRva_OGBGIMFNGFJ = 0x1785DDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMHIMDLKLLD_TypeDefinitionIndex = 58192u;
#pragma pack(push, 1)
class HMHIMDLKLLD : public ::Il2CppObject {
public:
    using ETurnDirection = ::HMHIMDLKLLD__ETurnDirection;
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::ILHNCGGCBBL* ONBOGBCKHDC; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::System::Single ALBEHEENGLC; // 0x28
    ::UnityEngine::Quaternion MBOJLOPIEEK; // 0x2C
    ::System::Single JENOIFAFLLN; // 0x3C
    ::HMHIMDLKLLD__ETurnDirection BGNACBGBMHG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_IHJJMJJINCC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HMHIMDLKLLD_TypeDefinitionIndex, 0x2C20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EGMAKJECKHA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HMHIMDLKLLD_TypeDefinitionIndex, 0x2C24u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1785D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1785DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1785D920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0x1785D970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x1785D9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x1785DAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1785DC50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x1785DCC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x1785DD10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PAPFOAJAHMD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PAPFOAJAHMD { static constexpr ::std::uintptr_t rva = 0x1785DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPFOAJAHMD"; using Fn = Fn_PAPFOAJAHMD; };
    ::System::String* PAPFOAJAHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_PAPFOAJAHMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_PAPFOAJAHMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGBGIMFNGFJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGBGIMFNGFJ { static constexpr ::std::uintptr_t rva = 0x1785DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBGIMFNGFJ"; using Fn = Fn_OGBGIMFNGFJ; };
    ::System::Int32 OGBGIMFNGFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHIMDLKLLD_OGBGIMFNGFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHIMDLKLLD_OGBGIMFNGFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMHIMDLKLLD) == 0x48, "HMHIMDLKLLD size mismatch");
static_assert(offsetof(HMHIMDLKLLD, ICHEDAEHEBG) == 0x10, "HMHIMDLKLLD.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(HMHIMDLKLLD, ONBOGBCKHDC) == 0x18, "HMHIMDLKLLD.ONBOGBCKHDC offset mismatch");
static_assert(offsetof(HMHIMDLKLLD, CPIIOIPAAKK) == 0x20, "HMHIMDLKLLD.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(HMHIMDLKLLD, ALBEHEENGLC) == 0x28, "HMHIMDLKLLD.ALBEHEENGLC offset mismatch");
static_assert(offsetof(HMHIMDLKLLD, MBOJLOPIEEK) == 0x2C, "HMHIMDLKLLD.MBOJLOPIEEK offset mismatch");
static_assert(offsetof(HMHIMDLKLLD, JENOIFAFLLN) == 0x3C, "HMHIMDLKLLD.JENOIFAFLLN offset mismatch");
static_assert(offsetof(HMHIMDLKLLD, BGNACBGBMHG) == 0x40, "HMHIMDLKLLD.BGNACBGBMHG offset mismatch");
UNITYSDK_DIAG_POP
