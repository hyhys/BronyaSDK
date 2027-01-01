#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBFOPBDDALF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB27270)
#define NBFOPBDDALF_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0xCB272F0)
#define NBFOPBDDALF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB27360)
#define NBFOPBDDALF_JCMIIJABICI_OFFSET UNITYSDK_OFFSET(0xCB273B0)
#define NBFOPBDDALF_BHBDBLBIBHK_OFFSET UNITYSDK_OFFSET(0xCB27B90)
#define NBFOPBDDALF_AODJLBNLEGK_OFFSET UNITYSDK_OFFSET(0xCB27730)
#define NBFOPBDDALF_BMNIMPJKELB_OFFSET UNITYSDK_OFFSET(0xCB27670)
#define NBFOPBDDALF_FIFKMNNLDDG_OFFSET UNITYSDK_OFFSET(0xCB276D0)

namespace offsets {
struct NBFOPBDDALF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71822u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIHPPJILDGM = 0x10u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x18u;
    static constexpr ::std::size_t kField_JJLOCCGHLIA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB27270u;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0xCB272F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB27360u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JCMIIJABICI = 0xCB273B0u;
    static constexpr ::std::uintptr_t kRva_BHBDBLBIBHK = 0xCB27B90u;
    static constexpr ::std::uintptr_t kRva_AODJLBNLEGK = 0xCB27730u;
    static constexpr ::std::uintptr_t kRva_BMNIMPJKELB = 0xCB27670u;
    static constexpr ::std::uintptr_t kRva_FIFKMNNLDDG = 0xCB276D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBFOPBDDALF_TypeDefinitionIndex = 71822u;
#pragma pack(push, 1)
class NBFOPBDDALF : public ::Il2CppObject {
public:
    using KLFAHBEACIC = ::NBFOPBDDALF__KLFAHBEACIC;
    ::Il2CppList<::UnityEngine::Collider*>* KIHPPJILDGM; // 0x10
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x18
    ::Il2CppList<::UnityEngine::Collider*>* JJLOCCGHLIA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB27270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoInflatableFighter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0xCB272F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(::RPG::Client::MonoInflatableFighter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_JFMILGOGGHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB27360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCMIIJABICI = ::System::Boolean (*)(void*, ::NBFOPBDDALF*, ::NBFOPBDDALF__KLFAHBEACIC*, const ::MethodInfo*);
    struct Hook_JCMIIJABICI { static constexpr ::std::uintptr_t rva = 0xCB273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMIIJABICI"; using Fn = Fn_JCMIIJABICI; };
    ::System::Boolean JCMIIJABICI(::NBFOPBDDALF* a1, ::NBFOPBDDALF__KLFAHBEACIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_JCMIIJABICI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBFOPBDDALF*, ::NBFOPBDDALF__KLFAHBEACIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_JCMIIJABICI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHBDBLBIBHK = ::System::Boolean (*)(void*, ::NBFOPBDDALF*, ::NBFOPBDDALF__KLFAHBEACIC*, const ::MethodInfo*);
    struct Hook_BHBDBLBIBHK { static constexpr ::std::uintptr_t rva = 0xCB27B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBDBLBIBHK"; using Fn = Fn_BHBDBLBIBHK; };
    ::System::Boolean BHBDBLBIBHK(::NBFOPBDDALF* a1, ::NBFOPBDDALF__KLFAHBEACIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_BHBDBLBIBHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBFOPBDDALF*, ::NBFOPBDDALF__KLFAHBEACIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_BHBDBLBIBHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AODJLBNLEGK = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_AODJLBNLEGK { static constexpr ::std::uintptr_t rva = 0xCB27730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODJLBNLEGK"; using Fn = Fn_AODJLBNLEGK; };
    ::System::Boolean AODJLBNLEGK(::UnityEngine::Collider* a1, ::UnityEngine::Collider* a2, ::UnityEngine::Vector3* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_AODJLBNLEGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_AODJLBNLEGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BMNIMPJKELB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMNIMPJKELB { static constexpr ::std::uintptr_t rva = 0xCB27670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNIMPJKELB"; using Fn = Fn_BMNIMPJKELB; };
    ::System::Boolean BMNIMPJKELB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_BMNIMPJKELB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_BMNIMPJKELB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIFKMNNLDDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FIFKMNNLDDG { static constexpr ::std::uintptr_t rva = 0xCB276D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFKMNNLDDG"; using Fn = Fn_FIFKMNNLDDG; };
    ::System::Boolean FIFKMNNLDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOPBDDALF_FIFKMNNLDDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOPBDDALF_FIFKMNNLDDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBFOPBDDALF) == 0x28, "NBFOPBDDALF size mismatch");
static_assert(offsetof(NBFOPBDDALF, KIHPPJILDGM) == 0x10, "NBFOPBDDALF.KIHPPJILDGM offset mismatch");
static_assert(offsetof(NBFOPBDDALF, CEODOONOFBM) == 0x18, "NBFOPBDDALF.CEODOONOFBM offset mismatch");
static_assert(offsetof(NBFOPBDDALF, JJLOCCGHLIA) == 0x20, "NBFOPBDDALF.JJLOCCGHLIA offset mismatch");
UNITYSDK_DIAG_POP
