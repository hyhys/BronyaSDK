#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleOptionUIUtilType.h"

#define GMPEPADNIKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1757D810)
#define GMPEPADNIKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1757CA40)
#define GMPEPADNIKE_BOHPNBGHBIP_OFFSET UNITYSDK_OFFSET(0x1757CC60)
#define GMPEPADNIKE_DLBPAPFGDCN_OFFSET UNITYSDK_OFFSET(0x1757D120)
#define GMPEPADNIKE_AJMIHANJNPD_OFFSET UNITYSDK_OFFSET(0x1757D470)
#define GMPEPADNIKE_JFJOIIHAJIP_OFFSET UNITYSDK_OFFSET(0x1757CB70)
#define GMPEPADNIKE_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0x1757D600)
#define GMPEPADNIKE_HPCNGBNHIDP_OFFSET UNITYSDK_OFFSET(0x1757D530)

namespace offsets {
struct GMPEPADNIKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83442u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLOIEGDDOKF = 0x10u;
    static constexpr ::std::size_t kField_DGFJCKGNDMB = 0x18u;
    static constexpr ::std::size_t kField_NEIHDGHAJMK = 0x20u;
    static constexpr ::std::size_t kField_PBNEFDJDFBD = 0x28u;
    static constexpr ::std::size_t kField_EDNNMHBJOBK = 0x30u;
    static constexpr ::std::size_t kField_BAMMGAOFJHO = 0x38u;
    static constexpr ::std::size_t kField_BKFIOOHCNEG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1757D810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1757CA40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BOHPNBGHBIP = 0x1757CC60u;
    static constexpr ::std::uintptr_t kRva_DLBPAPFGDCN = 0x1757D120u;
    static constexpr ::std::uintptr_t kRva_AJMIHANJNPD = 0x1757D470u;
    static constexpr ::std::uintptr_t kRva_JFJOIIHAJIP = 0x1757CB70u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0x1757D600u;
    static constexpr ::std::uintptr_t kRva_HPCNGBNHIDP = 0x1757D530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMPEPADNIKE_TypeDefinitionIndex = 83442u;
#pragma pack(push, 1)
class GMPEPADNIKE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::Action*>* PLOIEGDDOKF; // 0x10
    ::RPG::GameCore::GameEntity* DGFJCKGNDMB; // 0x18
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* NEIHDGHAJMK; // 0x20
    ::Il2CppList<::RPG::Client::TalkOptionData*>* PBNEFDJDFBD; // 0x28
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* EDNNMHBJOBK; // 0x30
    ::System::Boolean BAMMGAOFJHO; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::Prop::PuzzleOptionUIUtilType BKFIOOHCNEG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1757D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1757CA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BOHPNBGHBIP = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Action*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BOHPNBGHBIP { static constexpr ::std::uintptr_t rva = 0x1757CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOHPNBGHBIP"; using Fn = Fn_BOHPNBGHBIP; };
    ::System::Void BOHPNBGHBIP(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::Action*>* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_BOHPNBGHBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Action*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_BOHPNBGHBIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLBPAPFGDCN = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Action*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLBPAPFGDCN { static constexpr ::std::uintptr_t rva = 0x1757D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBPAPFGDCN"; using Fn = Fn_DLBPAPFGDCN; };
    ::System::Void DLBPAPFGDCN(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::Action*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_DLBPAPFGDCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Action*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_DLBPAPFGDCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJMIHANJNPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJMIHANJNPD { static constexpr ::std::uintptr_t rva = 0x1757D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMIHANJNPD"; using Fn = Fn_AJMIHANJNPD; };
    ::System::Void AJMIHANJNPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_AJMIHANJNPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_AJMIHANJNPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFJOIIHAJIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFJOIIHAJIP { static constexpr ::std::uintptr_t rva = 0x1757CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJOIIHAJIP"; using Fn = Fn_JFJOIIHAJIP; };
    ::System::Void JFJOIIHAJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_JFJOIIHAJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_JFJOIIHAJIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0x1757D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPCNGBNHIDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPCNGBNHIDP { static constexpr ::std::uintptr_t rva = 0x1757D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCNGBNHIDP"; using Fn = Fn_HPCNGBNHIDP; };
    ::System::Void HPCNGBNHIDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEPADNIKE_HPCNGBNHIDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEPADNIKE_HPCNGBNHIDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMPEPADNIKE) == 0x40, "GMPEPADNIKE size mismatch");
static_assert(offsetof(GMPEPADNIKE, PLOIEGDDOKF) == 0x10, "GMPEPADNIKE.PLOIEGDDOKF offset mismatch");
static_assert(offsetof(GMPEPADNIKE, DGFJCKGNDMB) == 0x18, "GMPEPADNIKE.DGFJCKGNDMB offset mismatch");
static_assert(offsetof(GMPEPADNIKE, NEIHDGHAJMK) == 0x20, "GMPEPADNIKE.NEIHDGHAJMK offset mismatch");
static_assert(offsetof(GMPEPADNIKE, PBNEFDJDFBD) == 0x28, "GMPEPADNIKE.PBNEFDJDFBD offset mismatch");
static_assert(offsetof(GMPEPADNIKE, EDNNMHBJOBK) == 0x30, "GMPEPADNIKE.EDNNMHBJOBK offset mismatch");
static_assert(offsetof(GMPEPADNIKE, BAMMGAOFJHO) == 0x38, "GMPEPADNIKE.BAMMGAOFJHO offset mismatch");
static_assert(offsetof(GMPEPADNIKE, BKFIOOHCNEG) == 0x3C, "GMPEPADNIKE.BKFIOOHCNEG offset mismatch");
UNITYSDK_DIAG_POP
