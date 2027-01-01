#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MHADKAEIHOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC96B420)
#define MHADKAEIHOO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC96A9B0)
#define MHADKAEIHOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC96AA90)
#define MHADKAEIHOO_IKBLOLGJJAN_OFFSET UNITYSDK_OFFSET(0xC96AB30)
#define MHADKAEIHOO_OHAEPJEEAAH_OFFSET UNITYSDK_OFFSET(0xC96ACC0)
#define MHADKAEIHOO_ODPIDILBBAG_OFFSET UNITYSDK_OFFSET(0xC96AD30)
#define MHADKAEIHOO_ONMKPFKIAOD_OFFSET UNITYSDK_OFFSET(0xC96AED0)

namespace offsets {
struct MHADKAEIHOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83149u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x10u;
    static constexpr ::std::size_t kField_BBNMHJBAFDD = 0x18u;
    static constexpr ::std::size_t kField_BFJBKDGAJMO = 0x20u;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x28u;
    static constexpr ::std::size_t kField_NHHALCBIMOF = 0x30u;
    static constexpr ::std::size_t kField_PHLFIJDNBGF = 0x31u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96B420u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC96A9B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC96AA90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IKBLOLGJJAN = 0xC96AB30u;
    static constexpr ::std::uintptr_t kRva_OHAEPJEEAAH = 0xC96ACC0u;
    static constexpr ::std::uintptr_t kRva_ODPIDILBBAG = 0xC96AD30u;
    static constexpr ::std::uintptr_t kRva_ONMKPFKIAOD = 0xC96AED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHADKAEIHOO_TypeDefinitionIndex = 83149u;
#pragma pack(push, 1)
class MHADKAEIHOO : public ::Il2CppObject {
public:
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x10
    ::BMMMMCHEPDI* BBNMHJBAFDD; // 0x18
    ::PCFGFOGMLNN* BFJBKDGAJMO; // 0x20
    ::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x28
    ::System::Boolean NHHALCBIMOF; // 0x30
    ::System::Boolean PHLFIJDNBGF; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC96A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC96AA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IKBLOLGJJAN = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::PCFGFOGMLNN*, const ::MethodInfo*);
    struct Hook_IKBLOLGJJAN { static constexpr ::std::uintptr_t rva = 0xC96AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBLOLGJJAN"; using Fn = Fn_IKBLOLGJJAN; };
    ::System::Void IKBLOLGJJAN(::UnityEngine::Vector3 a1, ::PCFGFOGMLNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_IKBLOLGJJAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::PCFGFOGMLNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_IKBLOLGJJAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHAEPJEEAAH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::PCFGFOGMLNN*, const ::MethodInfo*);
    struct Hook_OHAEPJEEAAH { static constexpr ::std::uintptr_t rva = 0xC96ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHAEPJEEAAH"; using Fn = Fn_OHAEPJEEAAH; };
    ::System::Void OHAEPJEEAAH(::UnityEngine::Vector3 a1, ::PCFGFOGMLNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_OHAEPJEEAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::PCFGFOGMLNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_OHAEPJEEAAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ODPIDILBBAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODPIDILBBAG { static constexpr ::std::uintptr_t rva = 0xC96AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPIDILBBAG"; using Fn = Fn_ODPIDILBBAG; };
    ::System::Void ODPIDILBBAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_ODPIDILBBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_ODPIDILBBAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONMKPFKIAOD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONMKPFKIAOD { static constexpr ::std::uintptr_t rva = 0xC96AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMKPFKIAOD"; using Fn = Fn_ONMKPFKIAOD; };
    ::System::Void ONMKPFKIAOD(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHADKAEIHOO_ONMKPFKIAOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHADKAEIHOO_ONMKPFKIAOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHADKAEIHOO) == 0x40, "MHADKAEIHOO size mismatch");
static_assert(offsetof(MHADKAEIHOO, NIDHDAOGNKO) == 0x10, "MHADKAEIHOO.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(MHADKAEIHOO, BBNMHJBAFDD) == 0x18, "MHADKAEIHOO.BBNMHJBAFDD offset mismatch");
static_assert(offsetof(MHADKAEIHOO, BFJBKDGAJMO) == 0x20, "MHADKAEIHOO.BFJBKDGAJMO offset mismatch");
static_assert(offsetof(MHADKAEIHOO, CACEADPJLPB) == 0x28, "MHADKAEIHOO.CACEADPJLPB offset mismatch");
static_assert(offsetof(MHADKAEIHOO, NHHALCBIMOF) == 0x30, "MHADKAEIHOO.NHHALCBIMOF offset mismatch");
static_assert(offsetof(MHADKAEIHOO, PHLFIJDNBGF) == 0x31, "MHADKAEIHOO.PHLFIJDNBGF offset mismatch");
static_assert(offsetof(MHADKAEIHOO, KOGCFJCMFLD) == 0x34, "MHADKAEIHOO.KOGCFJCMFLD offset mismatch");
UNITYSDK_DIAG_POP
