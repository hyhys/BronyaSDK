#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactBeginTouchEvent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactEndTouchEvent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SensorBeginTouchEvent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SensorEndTouchEvent.h"

#define NGHFNHPJHJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75AC80)
#define NGHFNHPJHJO_IPFIBIFKLJB_OFFSET UNITYSDK_OFFSET(0x1E759400)
#define NGHFNHPJHJO_HHLIJNJIKKG_OFFSET UNITYSDK_OFFSET(0x1E7596D0)
#define NGHFNHPJHJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7597A0)
#define NGHFNHPJHJO_ELPLIEIMKLP_OFFSET UNITYSDK_OFFSET(0x1E759900)
#define NGHFNHPJHJO_GANKDAICOEL_OFFSET UNITYSDK_OFFSET(0x1E759D70)
#define NGHFNHPJHJO_DBJJEAMDDGA_OFFSET UNITYSDK_OFFSET(0x1E759ED0)
#define NGHFNHPJHJO_PEMIKBNHOEI_OFFSET UNITYSDK_OFFSET(0x1E759650)
#define NGHFNHPJHJO_FPGIAIBIPPG_OFFSET UNITYSDK_OFFSET(0x1E7599E0)
#define NGHFNHPJHJO_LMINGHNKMCC_OFFSET UNITYSDK_OFFSET(0x1E75A0F0)
#define NGHFNHPJHJO_EMGHKGONAOG_OFFSET UNITYSDK_OFFSET(0x1E75A250)
#define NGHFNHPJHJO_LMINGHNKMCC_OFFSET_2 UNITYSDK_OFFSET(0x1E75A1A0)
#define NGHFNHPJHJO_EMGHKGONAOG_OFFSET_2 UNITYSDK_OFFSET(0x1E75A2F0)

namespace offsets {
struct NGHFNHPJHJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38134u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCDPAMHBHCO = 0x10u;
    static constexpr ::std::size_t kField_LGPJIHPHLIB = 0x18u;
    static constexpr ::std::size_t kField_NLDANKHFLGA = 0x20u;
    static constexpr ::std::size_t kField_ADFPMLFAPPA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E75AC80u;
    static constexpr ::std::uintptr_t kRva_IPFIBIFKLJB = 0x1E759400u;
    static constexpr int kSlot_IPFIBIFKLJB = 4;
    static constexpr ::std::uintptr_t kRva_HHLIJNJIKKG = 0x1E7596D0u;
    static constexpr int kSlot_HHLIJNJIKKG = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7597A0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_ELPLIEIMKLP = 0x1E759900u;
    static constexpr int kSlot_ELPLIEIMKLP = 6;
    static constexpr ::std::uintptr_t kRva_GANKDAICOEL = 0x1E759D70u;
    static constexpr int kSlot_GANKDAICOEL = 7;
    static constexpr ::std::uintptr_t kRva_DBJJEAMDDGA = 0x1E759ED0u;
    static constexpr int kSlot_DBJJEAMDDGA = 8;
    static constexpr ::std::uintptr_t kRva_PEMIKBNHOEI = 0x1E759650u;
    static constexpr ::std::uintptr_t kRva_FPGIAIBIPPG = 0x1E7599E0u;
    static constexpr ::std::uintptr_t kRva_LMINGHNKMCC = 0x1E75A0F0u;
    static constexpr ::std::uintptr_t kRva_EMGHKGONAOG = 0x1E75A250u;
    static constexpr ::std::uintptr_t kRva_LMINGHNKMCC_2 = 0x1E75A1A0u;
    static constexpr ::std::uintptr_t kRva_EMGHKGONAOG_2 = 0x1E75A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHFNHPJHJO_TypeDefinitionIndex = 38134u;
#pragma pack(push, 1)
class NGHFNHPJHJO : public ::Il2CppObject {
public:
    using FACIEONNBEP = ::NGHFNHPJHJO__FACIEONNBEP;
    using MNBJCHMLJCN = ::NGHFNHPJHJO__MNBJCHMLJCN;
    ::Il2CppList<::NDPPHPJKOLN*>* OCDPAMHBHCO; // 0x10
    ::NGHFNHPJHJO__MNBJCHMLJCN* LGPJIHPHLIB; // 0x18
    ::Il2CppList<::CAHLPKGIABH*>* NLDANKHFLGA; // 0x20
    ::NGHFNHPJHJO__FACIEONNBEP* ADFPMLFAPPA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E75AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFIBIFKLJB = ::MDHODFHBAAO* (*)(void*, ::BLLCHHIMKCJ*, const ::MethodInfo*);
    struct Hook_IPFIBIFKLJB { static constexpr ::std::uintptr_t rva = 0x1E759400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IPFIBIFKLJB"; using Fn = Fn_IPFIBIFKLJB; };
    ::MDHODFHBAAO* IPFIBIFKLJB(::BLLCHHIMKCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_IPFIBIFKLJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDHODFHBAAO* (*)(void*, ::BLLCHHIMKCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_IPFIBIFKLJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MDHODFHBAAO* CallVirtual_IPFIBIFKLJB(::BLLCHHIMKCJ* a1) {
        return ::unitysdk::invoke_virtual<::MDHODFHBAAO*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHLIJNJIKKG = ::System::Void (*)(void*, ::MDHODFHBAAO*, const ::MethodInfo*);
    struct Hook_HHLIJNJIKKG { static constexpr ::std::uintptr_t rva = 0x1E7596D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHLIJNJIKKG"; using Fn = Fn_HHLIJNJIKKG; };
    ::System::Void HHLIJNJIKKG(::MDHODFHBAAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_HHLIJNJIKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHODFHBAAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_HHLIJNJIKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHLIJNJIKKG(::MDHODFHBAAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7597A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ELPLIEIMKLP = ::System::Void (*)(void*, ::MDHODFHBAAO*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELPLIEIMKLP { static constexpr ::std::uintptr_t rva = 0x1E759900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ELPLIEIMKLP"; using Fn = Fn_ELPLIEIMKLP; };
    ::System::Void ELPLIEIMKLP(::MDHODFHBAAO* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_ELPLIEIMKLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHODFHBAAO*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_ELPLIEIMKLP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ELPLIEIMKLP(::MDHODFHBAAO* a1, ::System::Single a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GANKDAICOEL = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GANKDAICOEL { static constexpr ::std::uintptr_t rva = 0x1E759D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GANKDAICOEL"; using Fn = Fn_GANKDAICOEL; };
    ::System::Void GANKDAICOEL(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_GANKDAICOEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_GANKDAICOEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GANKDAICOEL(::System::Single a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_DBJJEAMDDGA = ::Il2CppObject* (*)(void*, ::MDHODFHBAAO*, const ::MethodInfo*);
    struct Hook_DBJJEAMDDGA { static constexpr ::std::uintptr_t rva = 0x1E759ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBJJEAMDDGA"; using Fn = Fn_DBJJEAMDDGA; };
    ::Il2CppObject* DBJJEAMDDGA(::MDHODFHBAAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_DBJJEAMDDGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MDHODFHBAAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_DBJJEAMDDGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DBJJEAMDDGA(::MDHODFHBAAO* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PEMIKBNHOEI = ::System::Void (*)(void*, ::BLLCHHIMKCJ*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, const ::MethodInfo*);
    struct Hook_PEMIKBNHOEI { static constexpr ::std::uintptr_t rva = 0x1E759650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMIKBNHOEI"; using Fn = Fn_PEMIKBNHOEI; };
    ::System::Void PEMIKBNHOEI(::BLLCHHIMKCJ* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_PEMIKBNHOEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLLCHHIMKCJ*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_PEMIKBNHOEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPGIAIBIPPG = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::FDHAMJODAAN*, const ::MethodInfo*);
    struct Hook_FPGIAIBIPPG { static constexpr ::std::uintptr_t rva = 0x1E7599E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGIAIBIPPG"; using Fn = Fn_FPGIAIBIPPG; };
    ::System::Void FPGIAIBIPPG(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::FDHAMJODAAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FPGIAIBIPPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::FDHAMJODAAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FPGIAIBIPPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMINGHNKMCC = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::EDPAHELFOKO**, const ::MethodInfo*);
    struct Hook_LMINGHNKMCC { static constexpr ::std::uintptr_t rva = 0x1E75A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMINGHNKMCC"; using Fn = Fn_LMINGHNKMCC; };
    ::System::Boolean LMINGHNKMCC(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, ::EDPAHELFOKO** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_LMINGHNKMCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::EDPAHELFOKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_LMINGHNKMCC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EMGHKGONAOG = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::PKBGGJPKDKM**, const ::MethodInfo*);
    struct Hook_EMGHKGONAOG { static constexpr ::std::uintptr_t rva = 0x1E75A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGHKGONAOG"; using Fn = Fn_EMGHKGONAOG; };
    ::System::Boolean EMGHKGONAOG(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, ::PKBGGJPKDKM** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_EMGHKGONAOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::PKBGGJPKDKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_EMGHKGONAOG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LMINGHNKMCC_2 = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::EDPAHELFOKO**, const ::MethodInfo*);
    struct Hook_LMINGHNKMCC_2 { static constexpr ::std::uintptr_t rva = 0x1E75A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMINGHNKMCC"; using Fn = Fn_LMINGHNKMCC_2; };
    ::System::Boolean LMINGHNKMCC_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, ::EDPAHELFOKO** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_LMINGHNKMCC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::EDPAHELFOKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_LMINGHNKMCC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EMGHKGONAOG_2 = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::PKBGGJPKDKM**, const ::MethodInfo*);
    struct Hook_EMGHKGONAOG_2 { static constexpr ::std::uintptr_t rva = 0x1E75A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGHKGONAOG"; using Fn = Fn_EMGHKGONAOG_2; };
    ::System::Boolean EMGHKGONAOG_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, ::PKBGGJPKDKM** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_EMGHKGONAOG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::PKBGGJPKDKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_EMGHKGONAOG_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHFNHPJHJO) == 0x30, "NGHFNHPJHJO size mismatch");
static_assert(offsetof(NGHFNHPJHJO, OCDPAMHBHCO) == 0x10, "NGHFNHPJHJO.OCDPAMHBHCO offset mismatch");
static_assert(offsetof(NGHFNHPJHJO, LGPJIHPHLIB) == 0x18, "NGHFNHPJHJO.LGPJIHPHLIB offset mismatch");
static_assert(offsetof(NGHFNHPJHJO, NLDANKHFLGA) == 0x20, "NGHFNHPJHJO.NLDANKHFLGA offset mismatch");
static_assert(offsetof(NGHFNHPJHJO, ADFPMLFAPPA) == 0x28, "NGHFNHPJHJO.ADFPMLFAPPA offset mismatch");
UNITYSDK_DIAG_POP
