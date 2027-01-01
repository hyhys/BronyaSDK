#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEEBPDHINLB_CTOR_OFFSET UNITYSDK_OFFSET(0xDB09490)
#define CEEBPDHINLB_GHJFPHIGFNE_OFFSET UNITYSDK_OFFSET(0xDB09320)
#define CEEBPDHINLB_GCMKOALOOHE_OFFSET UNITYSDK_OFFSET(0xDB09360)
#define CEEBPDHINLB_ADD_ONRECORDCHANGED_OFFSET UNITYSDK_OFFSET(0xDB093D0)
#define CEEBPDHINLB_REMOVE_ONRECORDCHANGED_OFFSET UNITYSDK_OFFSET(0xDB09430)
#define CEEBPDHINLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB09880)
#define CEEBPDHINLB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDB09640)
#define CEEBPDHINLB_HLANOJIFFMH_OFFSET UNITYSDK_OFFSET(0xDB096F0)
#define CEEBPDHINLB_CBLMIJIFFCN_OFFSET UNITYSDK_OFFSET(0xDB09A20)
#define CEEBPDHINLB_ELLFKCEMJNN_OFFSET UNITYSDK_OFFSET(0xDB09A70)
#define CEEBPDHINLB_CGIBGOOFMGE_OFFSET UNITYSDK_OFFSET(0xDB09B00)

namespace offsets {
struct CEEBPDHINLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87026u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKMGKHNGJHB = 0x10u;
    static constexpr ::std::size_t kField_FCNCPKGEMJF = 0x18u;
    static constexpr ::std::size_t kField_JHINGAOJMBI = 0x20u;
    static constexpr ::std::size_t kField_OnRecordChanged = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB09490u;
    static constexpr ::std::uintptr_t kRva_GHJFPHIGFNE = 0xDB09320u;
    static constexpr ::std::uintptr_t kRva_GCMKOALOOHE = 0xDB09360u;
    static constexpr ::std::uintptr_t kRva_add_OnRecordChanged = 0xDB093D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRecordChanged = 0xDB09430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB09880u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDB09640u;
    static constexpr ::std::uintptr_t kRva_HLANOJIFFMH = 0xDB096F0u;
    static constexpr ::std::uintptr_t kRva_CBLMIJIFFCN = 0xDB09A20u;
    static constexpr ::std::uintptr_t kRva_ELLFKCEMJNN = 0xDB09A70u;
    static constexpr ::std::uintptr_t kRva_CGIBGOOFMGE = 0xDB09B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEEBPDHINLB_TypeDefinitionIndex = 87026u;
#pragma pack(push, 1)
class CEEBPDHINLB : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* IKMGKHNGJHB; // 0x10
    ::AODLAALCCNF* FCNCPKGEMJF; // 0x18
    ::CKCJOCJGHKC* JHINGAOJMBI; // 0x20
    ::System::Action* OnRecordChanged; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB09490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHJFPHIGFNE = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GHJFPHIGFNE { static constexpr ::std::uintptr_t rva = 0xDB09320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJFPHIGFNE"; using Fn = Fn_GHJFPHIGFNE; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* GHJFPHIGFNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_GHJFPHIGFNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_GHJFPHIGFNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCMKOALOOHE = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*);
    struct Hook_GCMKOALOOHE { static constexpr ::std::uintptr_t rva = 0xDB09360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMKOALOOHE"; using Fn = Fn_GCMKOALOOHE; };
    ::System::Void GCMKOALOOHE(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_GCMKOALOOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_GCMKOALOOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRecordChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnRecordChanged { static constexpr ::std::uintptr_t rva = 0xDB093D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRecordChanged"; using Fn = Fn_add_OnRecordChanged; };
    ::System::Void add_OnRecordChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_ADD_ONRECORDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_ADD_ONRECORDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRecordChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnRecordChanged { static constexpr ::std::uintptr_t rva = 0xDB09430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRecordChanged"; using Fn = Fn_remove_OnRecordChanged; };
    ::System::Void remove_OnRecordChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_REMOVE_ONRECORDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_REMOVE_ONRECORDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB09880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDB09640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLANOJIFFMH = ::System::Void (*)(void*, ::AODLAALCCNF*, const ::MethodInfo*);
    struct Hook_HLANOJIFFMH { static constexpr ::std::uintptr_t rva = 0xDB096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLANOJIFFMH"; using Fn = Fn_HLANOJIFFMH; };
    ::System::Void HLANOJIFFMH(::AODLAALCCNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_HLANOJIFFMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AODLAALCCNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_HLANOJIFFMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBLMIJIFFCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBLMIJIFFCN { static constexpr ::std::uintptr_t rva = 0xDB09A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLMIJIFFCN"; using Fn = Fn_CBLMIJIFFCN; };
    ::System::Void CBLMIJIFFCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_CBLMIJIFFCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_CBLMIJIFFCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELLFKCEMJNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELLFKCEMJNN { static constexpr ::std::uintptr_t rva = 0xDB09A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLFKCEMJNN"; using Fn = Fn_ELLFKCEMJNN; };
    ::System::Void ELLFKCEMJNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_ELLFKCEMJNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_ELLFKCEMJNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGIBGOOFMGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGIBGOOFMGE { static constexpr ::std::uintptr_t rva = 0xDB09B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIBGOOFMGE"; using Fn = Fn_CGIBGOOFMGE; };
    ::System::Void CGIBGOOFMGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEBPDHINLB_CGIBGOOFMGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEBPDHINLB_CGIBGOOFMGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEEBPDHINLB) == 0x30, "CEEBPDHINLB size mismatch");
static_assert(offsetof(CEEBPDHINLB, IKMGKHNGJHB) == 0x10, "CEEBPDHINLB.IKMGKHNGJHB offset mismatch");
static_assert(offsetof(CEEBPDHINLB, FCNCPKGEMJF) == 0x18, "CEEBPDHINLB.FCNCPKGEMJF offset mismatch");
static_assert(offsetof(CEEBPDHINLB, JHINGAOJMBI) == 0x20, "CEEBPDHINLB.JHINGAOJMBI offset mismatch");
static_assert(offsetof(CEEBPDHINLB, OnRecordChanged) == 0x28, "CEEBPDHINLB.OnRecordChanged offset mismatch");
UNITYSDK_DIAG_POP
