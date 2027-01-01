#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define AIIBIJAKKKH_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2C1D0)
#define AIIBIJAKKKH_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A2D550)
#define AIIBIJAKKKH_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0x12A2C260)
#define AIIBIJAKKKH_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0x12A2CDA0)
#define AIIBIJAKKKH_OBBGHDPPMHF_OFFSET UNITYSDK_OFFSET(0x12A2C890)
#define AIIBIJAKKKH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x12A2CE10)
#define AIIBIJAKKKH_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0x12A2CEF0)
#define AIIBIJAKKKH_DHMJMEBEBNB_OFFSET UNITYSDK_OFFSET(0x12A2D0E0)
#define AIIBIJAKKKH_GCFBKFCAMJO_OFFSET UNITYSDK_OFFSET(0x12A2D370)
#define AIIBIJAKKKH_GMFFJFCKHDA_OFFSET UNITYSDK_OFFSET(0x12A2D470)

namespace offsets {
struct AIIBIJAKKKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79360u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGGAOHODICM = 0x18u;
    static constexpr ::std::size_t kField_MGBABGFLKHN = 0x20u;
    static constexpr ::std::size_t kField_CJLFBMEPOPA = 0x28u;
    static constexpr ::std::size_t kField_MBGGDLKCFDO = 0x30u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x38u;
    static constexpr ::std::uint32_t kStatic_KMLBIOAMCOH = 0x9140u;
    static constexpr ::std::uint32_t kStatic_HPJODHFEFFC = 0x9144u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2C1D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x12A2D550u;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0x12A2C260u;
    static constexpr int kSlot_DJPEJOPFANL = 4;
    static constexpr ::std::uintptr_t kRva_COCCHMHOFIE = 0x12A2CDA0u;
    static constexpr int kSlot_COCCHMHOFIE = 5;
    static constexpr ::std::uintptr_t kRva_OBBGHDPPMHF = 0x12A2C890u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x12A2CE10u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0x12A2CEF0u;
    static constexpr int kSlot_KJMDJMBNCPE = 6;
    static constexpr ::std::uintptr_t kRva_DHMJMEBEBNB = 0x12A2D0E0u;
    static constexpr ::std::uintptr_t kRva_GCFBKFCAMJO = 0x12A2D370u;
    static constexpr ::std::uintptr_t kRva_GMFFJFCKHDA = 0x12A2D470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIIBIJAKKKH_TypeDefinitionIndex = 79360u;
#pragma pack(push, 1)
class AIIBIJAKKKH : public ::HLFHMKMJNPK {
public:
    ::Il2CppList<::OHIGDGJLNJM*>* DGGAOHODICM; // 0x18
    ::HEAIEBHLCMJ* MGBABGFLKHN; // 0x20
    ::UnityEngine::Transform* CJLFBMEPOPA; // 0x28
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>* MBGGDLKCFDO; // 0x30
    ::EMJIDLCDFMI* CKJLAAOFGCC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KMLBIOAMCOH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AIIBIJAKKKH_TypeDefinitionIndex, 0x9140u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HPJODHFEFFC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AIIBIJAKKKH_TypeDefinitionIndex, 0x9144u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::EMJIDLCDFMI* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x12A2D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0x12A2C260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_DJPEJOPFANL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DJPEJOPFANL(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_COCCHMHOFIE = ::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_COCCHMHOFIE { static constexpr ::std::uintptr_t rva = 0x12A2CDA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "COCCHMHOFIE"; using Fn = Fn_COCCHMHOFIE; };
    ::System::Void COCCHMHOFIE(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_COCCHMHOFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::KHPOKIKCOFO*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_COCCHMHOFIE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_COCCHMHOFIE(::PLAGENLANML* a1, ::KHPOKIKCOFO* a2, ::System::String* a3, ::System::Action* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_OBBGHDPPMHF = ::UnityEngine::Transform* (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OBBGHDPPMHF { static constexpr ::std::uintptr_t rva = 0x12A2C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBGHDPPMHF"; using Fn = Fn_OBBGHDPPMHF; };
    ::UnityEngine::Transform* OBBGHDPPMHF(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_OBBGHDPPMHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_OBBGHDPPMHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x12A2CE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0x12A2CEF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DHMJMEBEBNB = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_DHMJMEBEBNB { static constexpr ::std::uintptr_t rva = 0x12A2D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMJMEBEBNB"; using Fn = Fn_DHMJMEBEBNB; };
    ::System::Void DHMJMEBEBNB(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_DHMJMEBEBNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_DHMJMEBEBNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFBKFCAMJO = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::System::String*, const ::MethodInfo*);
    struct Hook_GCFBKFCAMJO { static constexpr ::std::uintptr_t rva = 0x12A2D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFBKFCAMJO"; using Fn = Fn_GCFBKFCAMJO; };
    ::System::Void GCFBKFCAMJO(::UnityEngine::MeshRenderer* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_GCFBKFCAMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_GCFBKFCAMJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMFFJFCKHDA = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GMFFJFCKHDA { static constexpr ::std::uintptr_t rva = 0x12A2D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFFJFCKHDA"; using Fn = Fn_GMFFJFCKHDA; };
    ::System::Void GMFFJFCKHDA(::UnityEngine::MeshRenderer* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIBIJAKKKH_GMFFJFCKHDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIBIJAKKKH_GMFFJFCKHDA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIIBIJAKKKH) == 0x40, "AIIBIJAKKKH size mismatch");
static_assert(offsetof(AIIBIJAKKKH, DGGAOHODICM) == 0x18, "AIIBIJAKKKH.DGGAOHODICM offset mismatch");
static_assert(offsetof(AIIBIJAKKKH, MGBABGFLKHN) == 0x20, "AIIBIJAKKKH.MGBABGFLKHN offset mismatch");
static_assert(offsetof(AIIBIJAKKKH, CJLFBMEPOPA) == 0x28, "AIIBIJAKKKH.CJLFBMEPOPA offset mismatch");
static_assert(offsetof(AIIBIJAKKKH, MBGGDLKCFDO) == 0x30, "AIIBIJAKKKH.MBGGDLKCFDO offset mismatch");
static_assert(offsetof(AIIBIJAKKKH, CKJLAAOFGCC) == 0x38, "AIIBIJAKKKH.CKJLAAOFGCC offset mismatch");
UNITYSDK_DIAG_POP
