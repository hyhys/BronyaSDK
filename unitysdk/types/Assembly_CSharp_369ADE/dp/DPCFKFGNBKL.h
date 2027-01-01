#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define DPCFKFGNBKL_CTOR_OFFSET UNITYSDK_OFFSET(0x144BDC50)
#define DPCFKFGNBKL_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x144BD1C0)
#define DPCFKFGNBKL_KKGNPEFNDJP_OFFSET UNITYSDK_OFFSET(0x144BD2D0)
#define DPCFKFGNBKL_IALIPBOLIBB_OFFSET UNITYSDK_OFFSET(0x144BD600)
#define DPCFKFGNBKL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x144BD690)
#define DPCFKFGNBKL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x144BD920)
#define DPCFKFGNBKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144BDB30)
#define DPCFKFGNBKL_LPIOFIGIJLI_OFFSET UNITYSDK_OFFSET(0x144BD990)
#define DPCFKFGNBKL_KFOEEKMKGLE_OFFSET UNITYSDK_OFFSET(0x144BD6E0)
#define DPCFKFGNBKL_AFGGOBJMINL_OFFSET UNITYSDK_OFFSET(0x144BDC40)

namespace offsets {
struct DPCFKFGNBKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59323u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKPPNNLEIBC = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_ADBBMLHMMBH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BDC50u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x144BD1C0u;
    static constexpr ::std::uintptr_t kRva_KKGNPEFNDJP = 0x144BD2D0u;
    static constexpr ::std::uintptr_t kRva_IALIPBOLIBB = 0x144BD600u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x144BD690u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x144BD920u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144BDB30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LPIOFIGIJLI = 0x144BD990u;
    static constexpr ::std::uintptr_t kRva_KFOEEKMKGLE = 0x144BD6E0u;
    static constexpr ::std::uintptr_t kRva_AFGGOBJMINL = 0x144BDC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCFKFGNBKL_TypeDefinitionIndex = 59323u;
#pragma pack(push, 1)
class DPCFKFGNBKL : public ::RPG::GameCore::GameComponentBase {
public:
    using OIKAAIBACIB = ::DPCFKFGNBKL__OIKAAIBACIB;
    ::Il2CppDictionary<::System::String*, ::DPCFKFGNBKL__OIKAAIBACIB*>* KKPPNNLEIBC; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::Il2CppDictionary<::UnityEngine::Transform*, ::UnityEngine::Vector3>* ADBBMLHMMBH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x144BD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKGNPEFNDJP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_KKGNPEFNDJP { static constexpr ::std::uintptr_t rva = 0x144BD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGNPEFNDJP"; using Fn = Fn_KKGNPEFNDJP; };
    ::System::Void KKGNPEFNDJP(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_KKGNPEFNDJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_KKGNPEFNDJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IALIPBOLIBB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IALIPBOLIBB { static constexpr ::std::uintptr_t rva = 0x144BD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALIPBOLIBB"; using Fn = Fn_IALIPBOLIBB; };
    ::System::Void IALIPBOLIBB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_IALIPBOLIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_IALIPBOLIBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x144BD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x144BD920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144BDB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LPIOFIGIJLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIOFIGIJLI { static constexpr ::std::uintptr_t rva = 0x144BD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIOFIGIJLI"; using Fn = Fn_LPIOFIGIJLI; };
    ::System::Void LPIOFIGIJLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_LPIOFIGIJLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_LPIOFIGIJLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFOEEKMKGLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOEEKMKGLE { static constexpr ::std::uintptr_t rva = 0x144BD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOEEKMKGLE"; using Fn = Fn_KFOEEKMKGLE; };
    ::System::Void KFOEEKMKGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_KFOEEKMKGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_KFOEEKMKGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGGOBJMINL = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AFGGOBJMINL { static constexpr ::std::uintptr_t rva = 0x144BDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGGOBJMINL"; using Fn = Fn_AFGGOBJMINL; };
    ::RPG::GameCore::GameEntity* AFGGOBJMINL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_AFGGOBJMINL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_AFGGOBJMINL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCFKFGNBKL) == 0x30, "DPCFKFGNBKL size mismatch");
static_assert(offsetof(DPCFKFGNBKL, KKPPNNLEIBC) == 0x18, "DPCFKFGNBKL.KKPPNNLEIBC offset mismatch");
static_assert(offsetof(DPCFKFGNBKL, CPIIOIPAAKK) == 0x20, "DPCFKFGNBKL.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(DPCFKFGNBKL, ADBBMLHMMBH) == 0x28, "DPCFKFGNBKL.ADBBMLHMMBH offset mismatch");
UNITYSDK_DIAG_POP
