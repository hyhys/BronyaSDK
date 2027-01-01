#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APFPHAGPMAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1768CCA0)
#define APFPHAGPMAJ_DCCILJIBPNK_OFFSET UNITYSDK_OFFSET(0x1768C6B0)
#define APFPHAGPMAJ_IFAECDEFCHA_OFFSET UNITYSDK_OFFSET(0x1768C810)
#define APFPHAGPMAJ_MFCFABPGFGB_OFFSET UNITYSDK_OFFSET(0x1768C990)
#define APFPHAGPMAJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1768CBF0)

namespace offsets {
struct APFPHAGPMAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72944u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAHNOPJIPCB = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_AFNHAJCMJAJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1768CCA0u;
    static constexpr ::std::uintptr_t kRva_DCCILJIBPNK = 0x1768C6B0u;
    static constexpr ::std::uintptr_t kRva_IFAECDEFCHA = 0x1768C810u;
    static constexpr ::std::uintptr_t kRva_MFCFABPGFGB = 0x1768C990u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1768CBF0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APFPHAGPMAJ_TypeDefinitionIndex = 72944u;
#pragma pack(push, 1)
class APFPHAGPMAJ : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonoEffect*>* MAHNOPJIPCB; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::Il2CppList<::RPG::Client::CharacterShaderPropertyTransition*>* AFNHAJCMJAJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1768CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFPHAGPMAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFPHAGPMAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCCILJIBPNK = ::APFPHAGPMAJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DCCILJIBPNK { static constexpr ::std::uintptr_t rva = 0x1768C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCILJIBPNK"; using Fn = Fn_DCCILJIBPNK; };
    ::APFPHAGPMAJ* DCCILJIBPNK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFPHAGPMAJ_DCCILJIBPNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APFPHAGPMAJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFPHAGPMAJ_DCCILJIBPNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFAECDEFCHA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFAECDEFCHA { static constexpr ::std::uintptr_t rva = 0x1768C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFAECDEFCHA"; using Fn = Fn_IFAECDEFCHA; };
    ::System::Void IFAECDEFCHA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFPHAGPMAJ_IFAECDEFCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFPHAGPMAJ_IFAECDEFCHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCFABPGFGB = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MFCFABPGFGB { static constexpr ::std::uintptr_t rva = 0x1768C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCFABPGFGB"; using Fn = Fn_MFCFABPGFGB; };
    ::System::Void MFCFABPGFGB(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFPHAGPMAJ_MFCFABPGFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFPHAGPMAJ_MFCFABPGFGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1768CBF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFPHAGPMAJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFPHAGPMAJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APFPHAGPMAJ) == 0x28, "APFPHAGPMAJ size mismatch");
static_assert(offsetof(APFPHAGPMAJ, MAHNOPJIPCB) == 0x10, "APFPHAGPMAJ.MAHNOPJIPCB offset mismatch");
static_assert(offsetof(APFPHAGPMAJ, GGKGFABFGFE) == 0x18, "APFPHAGPMAJ.GGKGFABFGFE offset mismatch");
static_assert(offsetof(APFPHAGPMAJ, AFNHAJCMJAJ) == 0x20, "APFPHAGPMAJ.AFNHAJCMJAJ offset mismatch");
UNITYSDK_DIAG_POP
