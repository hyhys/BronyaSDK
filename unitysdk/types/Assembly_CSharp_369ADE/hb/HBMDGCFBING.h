#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define HBMDGCFBING_CTOR_OFFSET UNITYSDK_OFFSET(0x176739B0)
#define HBMDGCFBING_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17673A70)
#define HBMDGCFBING_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0x17673AD0)
#define HBMDGCFBING_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0x17673C50)
#define HBMDGCFBING_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0x17674270)

namespace offsets {
struct HBMDGCFBING_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80070u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x18u;
    static constexpr ::std::size_t kField_CJLFBMEPOPA = 0x20u;
    static constexpr ::std::size_t kField_DGGAOHODICM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176739B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17673A70u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
    static constexpr ::std::uintptr_t kRva_COCCHMHOFIE = 0x17673AD0u;
    static constexpr int kSlot_COCCHMHOFIE = 5;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0x17673C50u;
    static constexpr int kSlot_DJPEJOPFANL = 4;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0x17674270u;
    static constexpr int kSlot_KJMDJMBNCPE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBMDGCFBING_TypeDefinitionIndex = 80070u;
#pragma pack(push, 1)
class HBMDGCFBING : public ::HLFHMKMJNPK {
public:
    using u_u_c_u_DisplayClass5_0 = ::HBMDGCFBING__u_u_c_u_DisplayClass5_0;
    ::EMJIDLCDFMI* CKJLAAOFGCC; // 0x18
    ::UnityEngine::Transform* CJLFBMEPOPA; // 0x20
    ::Il2CppList<::OHIGDGJLNJM*>* DGGAOHODICM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176739B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17673A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_COCCHMHOFIE = ::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_COCCHMHOFIE { static constexpr ::std::uintptr_t rva = 0x17673AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "COCCHMHOFIE"; using Fn = Fn_COCCHMHOFIE; };
    ::System::Void COCCHMHOFIE(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_COCCHMHOFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_COCCHMHOFIE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_COCCHMHOFIE(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3, ::System::Action* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0x17673C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_DJPEJOPFANL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DJPEJOPFANL(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0x17674270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBMDGCFBING) == 0x30, "HBMDGCFBING size mismatch");
static_assert(offsetof(HBMDGCFBING, CKJLAAOFGCC) == 0x18, "HBMDGCFBING.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(HBMDGCFBING, CJLFBMEPOPA) == 0x20, "HBMDGCFBING.CJLFBMEPOPA offset mismatch");
static_assert(offsetof(HBMDGCFBING, DGGAOHODICM) == 0x28, "HBMDGCFBING.DGGAOHODICM offset mismatch");
UNITYSDK_DIAG_POP
