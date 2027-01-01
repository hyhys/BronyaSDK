#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lf/LFKJCGCCIOA.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define MLPOPBACEFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCA0A870)
#define MLPOPBACEFJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA094E0)
#define MLPOPBACEFJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA09880)
#define MLPOPBACEFJ_OGGNJFHIOFG_OFFSET UNITYSDK_OFFSET(0xCA09A30)
#define MLPOPBACEFJ_CHKMLOBOAIO_OFFSET UNITYSDK_OFFSET(0xCA09620)
#define MLPOPBACEFJ_NDPEJMIDLJE_OFFSET UNITYSDK_OFFSET(0xCA0A200)
#define MLPOPBACEFJ_ONJDGBDCABB_OFFSET UNITYSDK_OFFSET(0xCA0A070)
#define MLPOPBACEFJ_JBJBODMFIEE_OFFSET UNITYSDK_OFFSET(0xCA0A290)
#define MLPOPBACEFJ_EIFEPMHOHDI_OFFSET UNITYSDK_OFFSET(0xCA09CE0)
#define MLPOPBACEFJ_FLDJJCJLFAP_OFFSET UNITYSDK_OFFSET(0xCA0A820)

namespace offsets {
struct MLPOPBACEFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80458u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNBHCHNNKLG = 0x20u;
    static constexpr ::std::size_t kField_BAGOBLJNCBD = 0x28u;
    static constexpr ::std::size_t kField_IGCPFAEHOBD = 0x30u;
    static constexpr ::std::size_t kField_MJKLCJGJEIG = 0x34u;
    static constexpr ::std::size_t kField_OLMPKOFCIHF = 0x9Cu;
    static constexpr ::std::uint32_t kStatic_HLNJFOJALNB = 0x4120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA0A870u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCA094E0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA09880u;
    static constexpr int kSlot_KPJGDHLENIP = 11;
    static constexpr ::std::uintptr_t kRva_OGGNJFHIOFG = 0xCA09A30u;
    static constexpr ::std::uintptr_t kRva_CHKMLOBOAIO = 0xCA09620u;
    static constexpr ::std::uintptr_t kRva_NDPEJMIDLJE = 0xCA0A200u;
    static constexpr ::std::uintptr_t kRva_ONJDGBDCABB = 0xCA0A070u;
    static constexpr ::std::uintptr_t kRva_JBJBODMFIEE = 0xCA0A290u;
    static constexpr int kSlot_JBJBODMFIEE = 12;
    static constexpr ::std::uintptr_t kRva_EIFEPMHOHDI = 0xCA09CE0u;
    static constexpr int kSlot_EIFEPMHOHDI = 14;
    static constexpr ::std::uintptr_t kRva_FLDJJCJLFAP = 0xCA0A820u;
    static constexpr int kSlot_FLDJJCJLFAP = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLPOPBACEFJ_TypeDefinitionIndex = 80458u;
#pragma pack(push, 1)
class MLPOPBACEFJ : public ::LFKJCGCCIOA {
public:
    using DCENMHDHNAO = ::MLPOPBACEFJ__DCENMHDHNAO;
    ::Il2CppObject* MNBHCHNNKLG; // 0x20
    ::Il2CppObject* BAGOBLJNCBD; // 0x28
    ::System::UInt32 IGCPFAEHOBD; // 0x30
    ::KLNKLOMDIIC MJKLCJGJEIG; // 0x34
    ::System::Boolean OLMPKOFCIHF; // 0x9C
    ::std::uint8_t _tail_pad_0x9D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HLNJFOJALNB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MLPOPBACEFJ_TypeDefinitionIndex, 0x4120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA0A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCA094E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA09880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OGGNJFHIOFG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGGNJFHIOFG { static constexpr ::std::uintptr_t rva = 0xCA09A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGNJFHIOFG"; using Fn = Fn_OGGNJFHIOFG; };
    ::System::UInt32 OGGNJFHIOFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_OGGNJFHIOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_OGGNJFHIOFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHKMLOBOAIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHKMLOBOAIO { static constexpr ::std::uintptr_t rva = 0xCA09620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKMLOBOAIO"; using Fn = Fn_CHKMLOBOAIO; };
    ::System::Void CHKMLOBOAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_CHKMLOBOAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_CHKMLOBOAIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDPEJMIDLJE = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_NDPEJMIDLJE { static constexpr ::std::uintptr_t rva = 0xCA0A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPEJMIDLJE"; using Fn = Fn_NDPEJMIDLJE; };
    ::System::Void NDPEJMIDLJE(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_NDPEJMIDLJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_NDPEJMIDLJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONJDGBDCABB = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::FiveDim::FiveDimView**, const ::MethodInfo*);
    struct Hook_ONJDGBDCABB { static constexpr ::std::uintptr_t rva = 0xCA0A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJDGBDCABB"; using Fn = Fn_ONJDGBDCABB; };
    ::System::Boolean ONJDGBDCABB(::System::UInt32 a1, ::RPG::Client::LittleGame::FiveDim::FiveDimView** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_ONJDGBDCABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::FiveDim::FiveDimView**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_ONJDGBDCABB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBJBODMFIEE = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JBJBODMFIEE { static constexpr ::std::uintptr_t rva = 0xCA0A290u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JBJBODMFIEE"; using Fn = Fn_JBJBODMFIEE; };
    ::UnityEngine::Transform* JBJBODMFIEE(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_JBJBODMFIEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_JBJBODMFIEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_JBJBODMFIEE(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EIFEPMHOHDI = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_EIFEPMHOHDI { static constexpr ::std::uintptr_t rva = 0xCA09CE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EIFEPMHOHDI"; using Fn = Fn_EIFEPMHOHDI; };
    ::System::Void EIFEPMHOHDI(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_EIFEPMHOHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_EIFEPMHOHDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EIFEPMHOHDI(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_FLDJJCJLFAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLDJJCJLFAP { static constexpr ::std::uintptr_t rva = 0xCA0A820u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FLDJJCJLFAP"; using Fn = Fn_FLDJJCJLFAP; };
    ::System::Void FLDJJCJLFAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPOPBACEFJ_FLDJJCJLFAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPOPBACEFJ_FLDJJCJLFAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FLDJJCJLFAP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLPOPBACEFJ) == 0xA0, "MLPOPBACEFJ size mismatch");
static_assert(offsetof(MLPOPBACEFJ, MNBHCHNNKLG) == 0x20, "MLPOPBACEFJ.MNBHCHNNKLG offset mismatch");
static_assert(offsetof(MLPOPBACEFJ, BAGOBLJNCBD) == 0x28, "MLPOPBACEFJ.BAGOBLJNCBD offset mismatch");
static_assert(offsetof(MLPOPBACEFJ, IGCPFAEHOBD) == 0x30, "MLPOPBACEFJ.IGCPFAEHOBD offset mismatch");
static_assert(offsetof(MLPOPBACEFJ, MJKLCJGJEIG) == 0x34, "MLPOPBACEFJ.MJKLCJGJEIG offset mismatch");
static_assert(offsetof(MLPOPBACEFJ, OLMPKOFCIHF) == 0x9C, "MLPOPBACEFJ.OLMPKOFCIHF offset mismatch");
UNITYSDK_DIAG_POP
