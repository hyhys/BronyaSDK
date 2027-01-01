#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEStageState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEVideoPrepareState.h"

#define GCHCCLOEEPK_CTOR_OFFSET UNITYSDK_OFFSET(0x173E7780)
#define GCHCCLOEEPK_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0x173E7790)
#define GCHCCLOEEPK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x173E79D0)
#define GCHCCLOEEPK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x173E7CB0)
#define GCHCCLOEEPK_IMKMHOFCOEM_OFFSET UNITYSDK_OFFSET(0x173E7DE0)
#define GCHCCLOEEPK_EECNDHCCPGM_OFFSET UNITYSDK_OFFSET(0x173E7FA0)
#define GCHCCLOEEPK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x173E7FF0)
#define GCHCCLOEEPK_IHOCDAAMDOA_OFFSET UNITYSDK_OFFSET(0x173E77F0)
#define GCHCCLOEEPK_HOFOKPEMNLF_OFFSET UNITYSDK_OFFSET(0x173E8040)
#define GCHCCLOEEPK_HACGMIEKJPP_OFFSET UNITYSDK_OFFSET(0x173E8160)
#define GCHCCLOEEPK_MLLEIICACNF_OFFSET UNITYSDK_OFFSET(0x173E8210)
#define GCHCCLOEEPK_KAEPEIHMDKE_OFFSET UNITYSDK_OFFSET(0x173E7BB0)
#define GCHCCLOEEPK_CIFKAFHMJPO_OFFSET UNITYSDK_OFFSET(0x173E7E50)

namespace offsets {
struct GCHCCLOEEPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76164u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNICGJKDPIN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::size_t kField_GEEHOLLFIHE = 0x24u;
    static constexpr ::std::size_t kField_FFPEAEOANBB = 0x28u;
    static constexpr ::std::size_t kField_CGDIOHBFPBA = 0x2Cu;
    static constexpr ::std::size_t kField_EHJHEHPFJFJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E7780u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0x173E7790u;
    static constexpr int kSlot_JIGJDOFEJMI = 4;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x173E79D0u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x173E7CB0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_IMKMHOFCOEM = 0x173E7DE0u;
    static constexpr int kSlot_IMKMHOFCOEM = 8;
    static constexpr ::std::uintptr_t kRva_EECNDHCCPGM = 0x173E7FA0u;
    static constexpr int kSlot_EECNDHCCPGM = 9;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x173E7FF0u;
    static constexpr int kSlot_HFKFNFKIEON = 7;
    static constexpr ::std::uintptr_t kRva_IHOCDAAMDOA = 0x173E77F0u;
    static constexpr ::std::uintptr_t kRva_HOFOKPEMNLF = 0x173E8040u;
    static constexpr ::std::uintptr_t kRva_HACGMIEKJPP = 0x173E8160u;
    static constexpr ::std::uintptr_t kRva_MLLEIICACNF = 0x173E8210u;
    static constexpr ::std::uintptr_t kRva_KAEPEIHMDKE = 0x173E7BB0u;
    static constexpr ::std::uintptr_t kRva_CIFKAFHMJPO = 0x173E7E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHCCLOEEPK_TypeDefinitionIndex = 76164u;
#pragma pack(push, 1)
class GCHCCLOEEPK : public ::Il2CppObject {
public:
    ::RPG::Client::ICoroutineGroupController* LNICGJKDPIN; // 0x10
    ::AGOAPPMIPPG* EEFMDEHLLFI; // 0x18
    ::RPG::Client::PlayVideoQTEStageState DLNIGFGLPLJ; // 0x20
    ::System::UInt32 GEEHOLLFIHE; // 0x24
    ::System::Single FFPEAEOANBB; // 0x28
    ::RPG::Client::PlayVideoQTEVideoPrepareState CGDIOHBFPBA; // 0x2C
    ::System::Boolean EHJHEHPFJFJ; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGOAPPMIPPG*, ::RPG::Client::ICoroutineGroupController*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGOAPPMIPPG* a1, ::RPG::Client::ICoroutineGroupController* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGOAPPMIPPG*, ::RPG::Client::ICoroutineGroupController*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0x173E7790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x173E79D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x173E7CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IMKMHOFCOEM = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMKMHOFCOEM { static constexpr ::std::uintptr_t rva = 0x173E7DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMKMHOFCOEM"; using Fn = Fn_IMKMHOFCOEM; };
    ::System::Boolean IMKMHOFCOEM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_IMKMHOFCOEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_IMKMHOFCOEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IMKMHOFCOEM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EECNDHCCPGM = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EECNDHCCPGM { static constexpr ::std::uintptr_t rva = 0x173E7FA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EECNDHCCPGM"; using Fn = Fn_EECNDHCCPGM; };
    ::System::Boolean EECNDHCCPGM(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_EECNDHCCPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_EECNDHCCPGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EECNDHCCPGM(::System::Single* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x173E7FF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IHOCDAAMDOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHOCDAAMDOA { static constexpr ::std::uintptr_t rva = 0x173E77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOCDAAMDOA"; using Fn = Fn_IHOCDAAMDOA; };
    ::System::Void IHOCDAAMDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_IHOCDAAMDOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_IHOCDAAMDOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOFOKPEMNLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOFOKPEMNLF { static constexpr ::std::uintptr_t rva = 0x173E8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOFOKPEMNLF"; using Fn = Fn_HOFOKPEMNLF; };
    ::System::Void HOFOKPEMNLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_HOFOKPEMNLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_HOFOKPEMNLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HACGMIEKJPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HACGMIEKJPP { static constexpr ::std::uintptr_t rva = 0x173E8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACGMIEKJPP"; using Fn = Fn_HACGMIEKJPP; };
    ::System::Void HACGMIEKJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_HACGMIEKJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_HACGMIEKJPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLLEIICACNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLLEIICACNF { static constexpr ::std::uintptr_t rva = 0x173E8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLEIICACNF"; using Fn = Fn_MLLEIICACNF; };
    ::System::Void MLLEIICACNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_MLLEIICACNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_MLLEIICACNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAEPEIHMDKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAEPEIHMDKE { static constexpr ::std::uintptr_t rva = 0x173E7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAEPEIHMDKE"; using Fn = Fn_KAEPEIHMDKE; };
    ::System::Void KAEPEIHMDKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_KAEPEIHMDKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_KAEPEIHMDKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIFKAFHMJPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIFKAFHMJPO { static constexpr ::std::uintptr_t rva = 0x173E7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIFKAFHMJPO"; using Fn = Fn_CIFKAFHMJPO; };
    ::System::Void CIFKAFHMJPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHCCLOEEPK_CIFKAFHMJPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHCCLOEEPK_CIFKAFHMJPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHCCLOEEPK) == 0x38, "GCHCCLOEEPK size mismatch");
static_assert(offsetof(GCHCCLOEEPK, LNICGJKDPIN) == 0x10, "GCHCCLOEEPK.LNICGJKDPIN offset mismatch");
static_assert(offsetof(GCHCCLOEEPK, EEFMDEHLLFI) == 0x18, "GCHCCLOEEPK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GCHCCLOEEPK, DLNIGFGLPLJ) == 0x20, "GCHCCLOEEPK.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(GCHCCLOEEPK, GEEHOLLFIHE) == 0x24, "GCHCCLOEEPK.GEEHOLLFIHE offset mismatch");
static_assert(offsetof(GCHCCLOEEPK, FFPEAEOANBB) == 0x28, "GCHCCLOEEPK.FFPEAEOANBB offset mismatch");
static_assert(offsetof(GCHCCLOEEPK, CGDIOHBFPBA) == 0x2C, "GCHCCLOEEPK.CGDIOHBFPBA offset mismatch");
static_assert(offsetof(GCHCCLOEEPK, EHJHEHPFJFJ) == 0x30, "GCHCCLOEEPK.EHJHEHPFJFJ offset mismatch");
UNITYSDK_DIAG_POP
