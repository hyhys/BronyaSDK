#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define PJJEJBLIDHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F399F00)
#define PJJEJBLIDHH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F399EC0)
#define PJJEJBLIDHH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F399F10)
#define PJJEJBLIDHH_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1F39A410)

namespace offsets {
struct PJJEJBLIDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23590u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JONILGEFMHE = 0x18u;
    static constexpr ::std::size_t kField_KNJHFPCBCEK = 0x20u;
    static constexpr ::std::size_t kField_FJJLDLJLPOG = 0x28u;
    static constexpr ::std::size_t kField_POHMMGAGLDE = 0x30u;
    static constexpr ::std::size_t kField_LHHGLFEBLOP = 0x38u;
    static constexpr ::std::size_t kField_HDANOJDJMKF = 0x40u;
    static constexpr ::std::size_t kField_AGKOACAIOLC = 0x48u;
    static constexpr ::std::size_t kField_JAEJPNNEJBI = 0x50u;
    static constexpr ::std::size_t kField_OBAOKPAKMJH = 0x58u;
    static constexpr ::std::size_t kField_IDNAOKPDKGO = 0x60u;
    static constexpr ::std::size_t kField_BEKIDHJAPCK = 0x68u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x70u;
    static constexpr ::std::size_t kField_CAACKHBBECO = 0x74u;
    static constexpr ::std::size_t kField_GMKILIONLJM = 0x75u;
    static constexpr ::std::size_t kField_BNCKFPAGOMF = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F399F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F399EC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F399F10u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1F39A410u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJEJBLIDHH_TypeDefinitionIndex = 23590u;
#pragma pack(push, 1)
class PJJEJBLIDHH : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* JONILGEFMHE; // 0x18
    ::System::String* KNJHFPCBCEK; // 0x20
    ::System::String* FJJLDLJLPOG; // 0x28
    ::System::String* POHMMGAGLDE; // 0x30
    ::System::String* LHHGLFEBLOP; // 0x38
    ::System::String* HDANOJDJMKF; // 0x40
    ::System::String* AGKOACAIOLC; // 0x48
    ::System::String* JAEJPNNEJBI; // 0x50
    ::System::String* OBAOKPAKMJH; // 0x58
    ::System::String* IDNAOKPDKGO; // 0x60
    ::System::String* BEKIDHJAPCK; // 0x68
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x70
    ::System::Boolean CAACKHBBECO; // 0x74
    ::System::Boolean GMKILIONLJM; // 0x75
    ::std::uint8_t _pad_0x76[0x2];
    ::System::UInt32 BNCKFPAGOMF; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F399F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJEJBLIDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJEJBLIDHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PJJEJBLIDHH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F399EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PJJEJBLIDHH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJEJBLIDHH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJJEJBLIDHH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJEJBLIDHH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PJJEJBLIDHH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F399F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PJJEJBLIDHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJEJBLIDHH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJJEJBLIDHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJEJBLIDHH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1F39A410u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJEJBLIDHH_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJEJBLIDHH_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJEJBLIDHH) == 0x80, "PJJEJBLIDHH size mismatch");
static_assert(offsetof(PJJEJBLIDHH, JONILGEFMHE) == 0x18, "PJJEJBLIDHH.JONILGEFMHE offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, KNJHFPCBCEK) == 0x20, "PJJEJBLIDHH.KNJHFPCBCEK offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, FJJLDLJLPOG) == 0x28, "PJJEJBLIDHH.FJJLDLJLPOG offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, POHMMGAGLDE) == 0x30, "PJJEJBLIDHH.POHMMGAGLDE offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, LHHGLFEBLOP) == 0x38, "PJJEJBLIDHH.LHHGLFEBLOP offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, HDANOJDJMKF) == 0x40, "PJJEJBLIDHH.HDANOJDJMKF offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, AGKOACAIOLC) == 0x48, "PJJEJBLIDHH.AGKOACAIOLC offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, JAEJPNNEJBI) == 0x50, "PJJEJBLIDHH.JAEJPNNEJBI offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, OBAOKPAKMJH) == 0x58, "PJJEJBLIDHH.OBAOKPAKMJH offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, IDNAOKPDKGO) == 0x60, "PJJEJBLIDHH.IDNAOKPDKGO offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, BEKIDHJAPCK) == 0x68, "PJJEJBLIDHH.BEKIDHJAPCK offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, AMEKHLANFKP) == 0x70, "PJJEJBLIDHH.AMEKHLANFKP offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, CAACKHBBECO) == 0x74, "PJJEJBLIDHH.CAACKHBBECO offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, GMKILIONLJM) == 0x75, "PJJEJBLIDHH.GMKILIONLJM offset mismatch");
static_assert(offsetof(PJJEJBLIDHH, BNCKFPAGOMF) == 0x78, "PJJEJBLIDHH.BNCKFPAGOMF offset mismatch");
UNITYSDK_DIAG_POP
