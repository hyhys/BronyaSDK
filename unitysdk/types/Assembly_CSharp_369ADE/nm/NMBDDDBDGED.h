#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NMBDDDBDGED_CTOR_OFFSET UNITYSDK_OFFSET(0xCD196F0)
#define NMBDDDBDGED_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCD17FF0)
#define NMBDDDBDGED_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD18080)
#define NMBDDDBDGED_MMDICFCCAGK_OFFSET UNITYSDK_OFFSET(0xCD18140)
#define NMBDDDBDGED_MDFAGIBJIAE_OFFSET UNITYSDK_OFFSET(0xCD187A0)
#define NMBDDDBDGED_LOEDCPALBGF_OFFSET UNITYSDK_OFFSET(0xCD18AD0)
#define NMBDDDBDGED_OBPKGNENMMA_OFFSET UNITYSDK_OFFSET(0xCD18C70)
#define NMBDDDBDGED_DHHNEFGBEGG_OFFSET UNITYSDK_OFFSET(0xCD18E70)
#define NMBDDDBDGED_JAAJDCJBHBH_OFFSET UNITYSDK_OFFSET(0xCD19240)
#define NMBDDDBDGED_CODEIAIJDBI_OFFSET UNITYSDK_OFFSET(0xCD18360)
#define NMBDDDBDGED_BJMPKLKMNAG_OFFSET UNITYSDK_OFFSET(0xCD18590)
#define NMBDDDBDGED_MMCKDFFNDDG_OFFSET UNITYSDK_OFFSET(0xCD19400)
#define NMBDDDBDGED_IFNDELDFINE_OFFSET UNITYSDK_OFFSET(0xCD18570)

namespace offsets {
struct NMBDDDBDGED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72818u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGNOFLGLAHM = 0x10u;
    static constexpr ::std::size_t kField_GGDMEDCNELI = 0x18u;
    static constexpr ::std::size_t kField_FCHELGCIIOB = 0x20u;
    static constexpr ::std::size_t kField_BKKLBFEGAKO = 0x24u;
    static constexpr ::std::size_t kField_BCKLGIDNGPB = 0x30u;
    static constexpr ::std::size_t kField_LOBALJEAOPJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD196F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCD17FF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCD18080u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_MMDICFCCAGK = 0xCD18140u;
    static constexpr int kSlot_MMDICFCCAGK = 4;
    static constexpr ::std::uintptr_t kRva_MDFAGIBJIAE = 0xCD187A0u;
    static constexpr int kSlot_MDFAGIBJIAE = 5;
    static constexpr ::std::uintptr_t kRva_LOEDCPALBGF = 0xCD18AD0u;
    static constexpr int kSlot_LOEDCPALBGF = 6;
    static constexpr ::std::uintptr_t kRva_OBPKGNENMMA = 0xCD18C70u;
    static constexpr int kSlot_OBPKGNENMMA = 7;
    static constexpr ::std::uintptr_t kRva_DHHNEFGBEGG = 0xCD18E70u;
    static constexpr int kSlot_DHHNEFGBEGG = 8;
    static constexpr ::std::uintptr_t kRva_JAAJDCJBHBH = 0xCD19240u;
    static constexpr int kSlot_JAAJDCJBHBH = 9;
    static constexpr ::std::uintptr_t kRva_CODEIAIJDBI = 0xCD18360u;
    static constexpr ::std::uintptr_t kRva_BJMPKLKMNAG = 0xCD18590u;
    static constexpr ::std::uintptr_t kRva_MMCKDFFNDDG = 0xCD19400u;
    static constexpr ::std::uintptr_t kRva_IFNDELDFINE = 0xCD18570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBDDDBDGED_TypeDefinitionIndex = 72818u;
#pragma pack(push, 1)
class NMBDDDBDGED : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelCurveInstance* OGNOFLGLAHM; // 0x10
    ::GNBFLJHKKLB* GGDMEDCNELI; // 0x18
    ::System::Int32 FCHELGCIIOB; // 0x20
    ::UnityEngine::Vector3 BKKLBFEGAKO; // 0x24
    ::UnityEngine::Vector3 BCKLGIDNGPB; // 0x30
    ::System::Single LOBALJEAOPJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD196F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCD17FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCD18080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MMDICFCCAGK = ::System::Single (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMDICFCCAGK { static constexpr ::std::uintptr_t rva = 0xCD18140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MMDICFCCAGK"; using Fn = Fn_MMDICFCCAGK; };
    ::System::Single MMDICFCCAGK(::System::Boolean* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_MMDICFCCAGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_MMDICFCCAGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Single CallVirtual_MMDICFCCAGK(::System::Boolean* a1, ::System::Boolean* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_MDFAGIBJIAE = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDFAGIBJIAE { static constexpr ::std::uintptr_t rva = 0xCD187A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MDFAGIBJIAE"; using Fn = Fn_MDFAGIBJIAE; };
    ::UnityEngine::Vector3 MDFAGIBJIAE(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_MDFAGIBJIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_MDFAGIBJIAE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_MDFAGIBJIAE(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LOEDCPALBGF = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOEDCPALBGF { static constexpr ::std::uintptr_t rva = 0xCD18AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LOEDCPALBGF"; using Fn = Fn_LOEDCPALBGF; };
    ::System::Single LOEDCPALBGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_LOEDCPALBGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_LOEDCPALBGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_LOEDCPALBGF(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBPKGNENMMA = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OBPKGNENMMA { static constexpr ::std::uintptr_t rva = 0xCD18C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OBPKGNENMMA"; using Fn = Fn_OBPKGNENMMA; };
    ::System::Single OBPKGNENMMA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_OBPKGNENMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_OBPKGNENMMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OBPKGNENMMA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DHHNEFGBEGG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DHHNEFGBEGG { static constexpr ::std::uintptr_t rva = 0xCD18E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DHHNEFGBEGG"; using Fn = Fn_DHHNEFGBEGG; };
    ::System::Boolean DHHNEFGBEGG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_DHHNEFGBEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_DHHNEFGBEGG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DHHNEFGBEGG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_JAAJDCJBHBH = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JAAJDCJBHBH { static constexpr ::std::uintptr_t rva = 0xCD19240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JAAJDCJBHBH"; using Fn = Fn_JAAJDCJBHBH; };
    ::System::Void JAAJDCJBHBH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_JAAJDCJBHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_JAAJDCJBHBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JAAJDCJBHBH(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CODEIAIJDBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CODEIAIJDBI { static constexpr ::std::uintptr_t rva = 0xCD18360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CODEIAIJDBI"; using Fn = Fn_CODEIAIJDBI; };
    ::System::Void CODEIAIJDBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_CODEIAIJDBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_CODEIAIJDBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMPKLKMNAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMPKLKMNAG { static constexpr ::std::uintptr_t rva = 0xCD18590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMPKLKMNAG"; using Fn = Fn_BJMPKLKMNAG; };
    ::System::Void BJMPKLKMNAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_BJMPKLKMNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_BJMPKLKMNAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMCKDFFNDDG = ::System::Void (*)(void*, ::RPG::Client::TrackCameraOverrideWayPointType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MMCKDFFNDDG { static constexpr ::std::uintptr_t rva = 0xCD19400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCKDFFNDDG"; using Fn = Fn_MMCKDFFNDDG; };
    ::System::Void MMCKDFFNDDG(::RPG::Client::TrackCameraOverrideWayPointType a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_MMCKDFFNDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrackCameraOverrideWayPointType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_MMCKDFFNDDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFNDELDFINE = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_IFNDELDFINE { static constexpr ::std::uintptr_t rva = 0xCD18570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNDELDFINE"; using Fn = Fn_IFNDELDFINE; };
    ::BansheeGz::BGSpline::Components::BGCcMath* IFNDELDFINE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBDDDBDGED_IFNDELDFINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBDDDBDGED_IFNDELDFINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBDDDBDGED) == 0x40, "NMBDDDBDGED size mismatch");
static_assert(offsetof(NMBDDDBDGED, OGNOFLGLAHM) == 0x10, "NMBDDDBDGED.OGNOFLGLAHM offset mismatch");
static_assert(offsetof(NMBDDDBDGED, GGDMEDCNELI) == 0x18, "NMBDDDBDGED.GGDMEDCNELI offset mismatch");
static_assert(offsetof(NMBDDDBDGED, FCHELGCIIOB) == 0x20, "NMBDDDBDGED.FCHELGCIIOB offset mismatch");
static_assert(offsetof(NMBDDDBDGED, BKKLBFEGAKO) == 0x24, "NMBDDDBDGED.BKKLBFEGAKO offset mismatch");
static_assert(offsetof(NMBDDDBDGED, BCKLGIDNGPB) == 0x30, "NMBDDDBDGED.BCKLGIDNGPB offset mismatch");
static_assert(offsetof(NMBDDDBDGED, LOBALJEAOPJ) == 0x3C, "NMBDDDBDGED.LOBALJEAOPJ offset mismatch");
UNITYSDK_DIAG_POP
