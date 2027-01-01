#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJDAEFPPHBI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF99520)
#define OJDAEFPPHBI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF99410)
#define OJDAEFPPHBI_JJLHMGKOHDG_OFFSET UNITYSDK_OFFSET(0xCF99750)
#define OJDAEFPPHBI_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0xCF99790)
#define OJDAEFPPHBI_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xCF997D0)
#define OJDAEFPPHBI_BHCELCIIDJK_OFFSET UNITYSDK_OFFSET(0xCF99810)
#define OJDAEFPPHBI_DCFFMFNBMEH_OFFSET UNITYSDK_OFFSET(0xCF99590)

namespace offsets {
struct OJDAEFPPHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75296u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x10u;
    static constexpr ::std::size_t kField_PLAHHKFJMAH = 0x18u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x20u;
    static constexpr ::std::size_t kField_OLCKOHDCOLG = 0x28u;
    static constexpr ::std::size_t kField_KDGNDNJBIOE = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF99520u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF99410u;
    static constexpr ::std::uintptr_t kRva_JJLHMGKOHDG = 0xCF99750u;
    static constexpr int kSlot_JJLHMGKOHDG = 4;
    static constexpr ::std::uintptr_t kRva_JNACBACPDEM = 0xCF99790u;
    static constexpr int kSlot_JNACBACPDEM = 5;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xCF997D0u;
    static constexpr int kSlot_MNGGAOFNGIP = 6;
    static constexpr ::std::uintptr_t kRva_BHCELCIIDJK = 0xCF99810u;
    static constexpr int kSlot_BHCELCIIDJK = 7;
    static constexpr ::std::uintptr_t kRva_DCFFMFNBMEH = 0xCF99590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJDAEFPPHBI_TypeDefinitionIndex = 75296u;
#pragma pack(push, 1)
class OJDAEFPPHBI : public ::Il2CppObject {
public:
    ::System::String* GIDAEFPOGHI; // 0x10
    ::JKNKAGCBLMP* PLAHHKFJMAH; // 0x18
    ::System::Int64 AIKAPJELHNK; // 0x20
    ::System::Boolean OLCKOHDCOLG; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single KDGNDNJBIOE; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF99520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OJDAEFPPHBI* (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF99410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OJDAEFPPHBI* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::NBHCDAEKHGJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJDAEFPPHBI* (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJLHMGKOHDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJLHMGKOHDG { static constexpr ::std::uintptr_t rva = 0xCF99750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJLHMGKOHDG"; using Fn = Fn_JJLHMGKOHDG; };
    ::System::Boolean JJLHMGKOHDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_JJLHMGKOHDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_JJLHMGKOHDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJLHMGKOHDG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNACBACPDEM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNACBACPDEM { static constexpr ::std::uintptr_t rva = 0xCF99790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JNACBACPDEM"; using Fn = Fn_JNACBACPDEM; };
    ::System::String* JNACBACPDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_JNACBACPDEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_JNACBACPDEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JNACBACPDEM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNGGAOFNGIP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xCF997D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Int64 MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BHCELCIIDJK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BHCELCIIDJK { static constexpr ::std::uintptr_t rva = 0xCF99810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BHCELCIIDJK"; using Fn = Fn_BHCELCIIDJK; };
    ::System::Single BHCELCIIDJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_BHCELCIIDJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_BHCELCIIDJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_BHCELCIIDJK() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DCFFMFNBMEH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*);
    struct Hook_DCFFMFNBMEH { static constexpr ::std::uintptr_t rva = 0xCF99590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFFMFNBMEH"; using Fn = Fn_DCFFMFNBMEH; };
    ::System::Void DCFFMFNBMEH(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::NBHCDAEKHGJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAEFPPHBI_DCFFMFNBMEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAEFPPHBI_DCFFMFNBMEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJDAEFPPHBI) == 0x30, "OJDAEFPPHBI size mismatch");
static_assert(offsetof(OJDAEFPPHBI, GIDAEFPOGHI) == 0x10, "OJDAEFPPHBI.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(OJDAEFPPHBI, PLAHHKFJMAH) == 0x18, "OJDAEFPPHBI.PLAHHKFJMAH offset mismatch");
static_assert(offsetof(OJDAEFPPHBI, AIKAPJELHNK) == 0x20, "OJDAEFPPHBI.AIKAPJELHNK offset mismatch");
static_assert(offsetof(OJDAEFPPHBI, OLCKOHDCOLG) == 0x28, "OJDAEFPPHBI.OLCKOHDCOLG offset mismatch");
static_assert(offsetof(OJDAEFPPHBI, KDGNDNJBIOE) == 0x2C, "OJDAEFPPHBI.KDGNDNJBIOE offset mismatch");
UNITYSDK_DIAG_POP
