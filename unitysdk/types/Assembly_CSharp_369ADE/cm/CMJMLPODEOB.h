#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMJMLPODEOB_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD9D60)
#define CMJMLPODEOB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEFD8200)
#define CMJMLPODEOB_IDHPLLHNJMC_OFFSET UNITYSDK_OFFSET(0xEFD82F0)
#define CMJMLPODEOB_CLEAR_OFFSET UNITYSDK_OFFSET(0xEFD8650)
#define CMJMLPODEOB_MDFAGIBJIAE_OFFSET UNITYSDK_OFFSET(0xEFD84B0)
#define CMJMLPODEOB_LOEDCPALBGF_OFFSET UNITYSDK_OFFSET(0xEFD86C0)
#define CMJMLPODEOB_OBPKGNENMMA_OFFSET UNITYSDK_OFFSET(0xEFD8850)
#define CMJMLPODEOB_JAAJDCJBHBH_OFFSET UNITYSDK_OFFSET(0xEFD89C0)
#define CMJMLPODEOB_DHHNEFGBEGG_OFFSET UNITYSDK_OFFSET(0xEFD96A0)
#define CMJMLPODEOB_MMCKDFFNDDG_OFFSET UNITYSDK_OFFSET(0xEFD95F0)
#define CMJMLPODEOB_MMDICFCCAGK_OFFSET UNITYSDK_OFFSET(0xEFD8C90)
#define CMJMLPODEOB_GEBIBLMKJAK_OFFSET UNITYSDK_OFFSET(0xEFD91D0)
#define CMJMLPODEOB_ELEGKPGNPJL_OFFSET UNITYSDK_OFFSET(0xEFD9A10)

namespace offsets {
struct CMJMLPODEOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72817u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJBHGBIFCLN = 0x10u;
    static constexpr ::std::size_t kField_PBOBGOFNGMH = 0x18u;
    static constexpr ::std::size_t kField_LOBALJEAOPJ = 0x20u;
    static constexpr ::std::size_t kField_FCHELGCIIOB = 0x24u;
    static constexpr ::std::size_t kField_PIFPMOFLAAJ = 0x28u;
    static constexpr ::std::size_t kField_CGHEFMPCGGJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD9D60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEFD8200u;
    static constexpr ::std::uintptr_t kRva_IDHPLLHNJMC = 0xEFD82F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEFD8650u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_MDFAGIBJIAE = 0xEFD84B0u;
    static constexpr int kSlot_MDFAGIBJIAE = 5;
    static constexpr ::std::uintptr_t kRva_LOEDCPALBGF = 0xEFD86C0u;
    static constexpr int kSlot_LOEDCPALBGF = 6;
    static constexpr ::std::uintptr_t kRva_OBPKGNENMMA = 0xEFD8850u;
    static constexpr int kSlot_OBPKGNENMMA = 7;
    static constexpr ::std::uintptr_t kRva_JAAJDCJBHBH = 0xEFD89C0u;
    static constexpr int kSlot_JAAJDCJBHBH = 9;
    static constexpr ::std::uintptr_t kRva_DHHNEFGBEGG = 0xEFD96A0u;
    static constexpr int kSlot_DHHNEFGBEGG = 8;
    static constexpr ::std::uintptr_t kRva_MMCKDFFNDDG = 0xEFD95F0u;
    static constexpr ::std::uintptr_t kRva_MMDICFCCAGK = 0xEFD8C90u;
    static constexpr int kSlot_MMDICFCCAGK = 4;
    static constexpr ::std::uintptr_t kRva_GEBIBLMKJAK = 0xEFD91D0u;
    static constexpr ::std::uintptr_t kRva_ELEGKPGNPJL = 0xEFD9A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMJMLPODEOB_TypeDefinitionIndex = 72817u;
#pragma pack(push, 1)
class CMJMLPODEOB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Single>* HJBHGBIFCLN; // 0x10
    ::MEPPNFLLMEN* PBOBGOFNGMH; // 0x18
    ::System::Single LOBALJEAOPJ; // 0x20
    ::System::Int32 FCHELGCIIOB; // 0x24
    ::System::Single PIFPMOFLAAJ; // 0x28
    ::UnityEngine::Vector3 CGHEFMPCGGJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEFD8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDHPLLHNJMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDHPLLHNJMC { static constexpr ::std::uintptr_t rva = 0xEFD82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHPLLHNJMC"; using Fn = Fn_IDHPLLHNJMC; };
    ::System::Void IDHPLLHNJMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_IDHPLLHNJMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_IDHPLLHNJMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEFD8650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MDFAGIBJIAE = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDFAGIBJIAE { static constexpr ::std::uintptr_t rva = 0xEFD84B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MDFAGIBJIAE"; using Fn = Fn_MDFAGIBJIAE; };
    ::UnityEngine::Vector3 MDFAGIBJIAE(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_MDFAGIBJIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_MDFAGIBJIAE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_MDFAGIBJIAE(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LOEDCPALBGF = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOEDCPALBGF { static constexpr ::std::uintptr_t rva = 0xEFD86C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LOEDCPALBGF"; using Fn = Fn_LOEDCPALBGF; };
    ::System::Single LOEDCPALBGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_LOEDCPALBGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_LOEDCPALBGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_LOEDCPALBGF(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBPKGNENMMA = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OBPKGNENMMA { static constexpr ::std::uintptr_t rva = 0xEFD8850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OBPKGNENMMA"; using Fn = Fn_OBPKGNENMMA; };
    ::System::Single OBPKGNENMMA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_OBPKGNENMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_OBPKGNENMMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OBPKGNENMMA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JAAJDCJBHBH = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JAAJDCJBHBH { static constexpr ::std::uintptr_t rva = 0xEFD89C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JAAJDCJBHBH"; using Fn = Fn_JAAJDCJBHBH; };
    ::System::Void JAAJDCJBHBH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_JAAJDCJBHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_JAAJDCJBHBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JAAJDCJBHBH(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DHHNEFGBEGG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DHHNEFGBEGG { static constexpr ::std::uintptr_t rva = 0xEFD96A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DHHNEFGBEGG"; using Fn = Fn_DHHNEFGBEGG; };
    ::System::Boolean DHHNEFGBEGG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_DHHNEFGBEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_DHHNEFGBEGG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DHHNEFGBEGG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_MMCKDFFNDDG = ::System::Void (*)(void*, ::RPG::Client::TrackCameraOverrideWayPointType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MMCKDFFNDDG { static constexpr ::std::uintptr_t rva = 0xEFD95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCKDFFNDDG"; using Fn = Fn_MMCKDFFNDDG; };
    ::System::Void MMCKDFFNDDG(::RPG::Client::TrackCameraOverrideWayPointType a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_MMCKDFFNDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrackCameraOverrideWayPointType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_MMCKDFFNDDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMDICFCCAGK = ::System::Single (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMDICFCCAGK { static constexpr ::std::uintptr_t rva = 0xEFD8C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MMDICFCCAGK"; using Fn = Fn_MMDICFCCAGK; };
    ::System::Single MMDICFCCAGK(::System::Boolean* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_MMDICFCCAGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_MMDICFCCAGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Single CallVirtual_MMDICFCCAGK(::System::Boolean* a1, ::System::Boolean* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_GEBIBLMKJAK = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GEBIBLMKJAK { static constexpr ::std::uintptr_t rva = 0xEFD91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBIBLMKJAK"; using Fn = Fn_GEBIBLMKJAK; };
    static ::System::Boolean GEBIBLMKJAK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single* a4, ::System::Single* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_GEBIBLMKJAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_GEBIBLMKJAK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ELEGKPGNPJL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ELEGKPGNPJL { static constexpr ::std::uintptr_t rva = 0xEFD9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEGKPGNPJL"; using Fn = Fn_ELEGKPGNPJL; };
    ::System::Boolean ELEGKPGNPJL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJMLPODEOB_ELEGKPGNPJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJMLPODEOB_ELEGKPGNPJL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMJMLPODEOB) == 0x38, "CMJMLPODEOB size mismatch");
static_assert(offsetof(CMJMLPODEOB, HJBHGBIFCLN) == 0x10, "CMJMLPODEOB.HJBHGBIFCLN offset mismatch");
static_assert(offsetof(CMJMLPODEOB, PBOBGOFNGMH) == 0x18, "CMJMLPODEOB.PBOBGOFNGMH offset mismatch");
static_assert(offsetof(CMJMLPODEOB, LOBALJEAOPJ) == 0x20, "CMJMLPODEOB.LOBALJEAOPJ offset mismatch");
static_assert(offsetof(CMJMLPODEOB, FCHELGCIIOB) == 0x24, "CMJMLPODEOB.FCHELGCIIOB offset mismatch");
static_assert(offsetof(CMJMLPODEOB, PIFPMOFLAAJ) == 0x28, "CMJMLPODEOB.PIFPMOFLAAJ offset mismatch");
static_assert(offsetof(CMJMLPODEOB, CGHEFMPCGGJ) == 0x2C, "CMJMLPODEOB.CGHEFMPCGGJ offset mismatch");
UNITYSDK_DIAG_POP
