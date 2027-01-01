#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMPCCCBOKBE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE301C0)
#define BMPCCCBOKBE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE309A0)
#define BMPCCCBOKBE_EHABBKBBFCH_OFFSET UNITYSDK_OFFSET(0xCE301D0)
#define BMPCCCBOKBE_FFOMAOBFGDE_OFFSET UNITYSDK_OFFSET(0xCE305C0)
#define BMPCCCBOKBE_OGAENDIFHCJ_OFFSET UNITYSDK_OFFSET(0xCE306E0)
#define BMPCCCBOKBE_MJJPEEKMIHI_OFFSET UNITYSDK_OFFSET(0xCE307D0)
#define BMPCCCBOKBE_NJHEPFDNLCN_OFFSET UNITYSDK_OFFSET(0xCE308B0)
#define BMPCCCBOKBE_EKENMOIMEIK_OFFSET UNITYSDK_OFFSET(0xCE30530)

namespace offsets {
struct BMPCCCBOKBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81043u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uint32_t kStatic_NDKMCOEIDJI = 0x694F0u;
    static constexpr ::std::uint32_t kStatic_LEOEGDHMJHH = 0x694F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE301C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE309A0u;
    static constexpr ::std::uintptr_t kRva_EHABBKBBFCH = 0xCE301D0u;
    static constexpr ::std::uintptr_t kRva_FFOMAOBFGDE = 0xCE305C0u;
    static constexpr ::std::uintptr_t kRva_OGAENDIFHCJ = 0xCE306E0u;
    static constexpr ::std::uintptr_t kRva_MJJPEEKMIHI = 0xCE307D0u;
    static constexpr ::std::uintptr_t kRva_NJHEPFDNLCN = 0xCE308B0u;
    static constexpr ::std::uintptr_t kRva_EKENMOIMEIK = 0xCE30530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMPCCCBOKBE_TypeDefinitionIndex = 81043u;
#pragma pack(push, 1)
class BMPCCCBOKBE : public ::Il2CppObject {
public:
    using u_u_c = ::BMPCCCBOKBE__u_u_c;
    using m_AddDiceAsync_d_u_2 = ::BMPCCCBOKBE__m_AddDiceAsync_d_u_2;
    using m_PrepareNextTurnDiceAsync_d_u_5 = ::BMPCCCBOKBE__m_PrepareNextTurnDiceAsync_d_u_5;
    using u_u_PrepareRetainedDiceAsync_d_u_7 = ::BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7;
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NDKMCOEIDJI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMPCCCBOKBE_TypeDefinitionIndex, 0x694F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LEOEGDHMJHH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMPCCCBOKBE_TypeDefinitionIndex, 0x694F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE301C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE309A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EHABBKBBFCH = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHABBKBBFCH { static constexpr ::std::uintptr_t rva = 0xCE301D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHABBKBBFCH"; using Fn = Fn_EHABBKBBFCH; };
    ::System::Int32 EHABBKBBFCH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_EHABBKBBFCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_EHABBKBBFCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFOMAOBFGDE = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FFOMAOBFGDE { static constexpr ::std::uintptr_t rva = 0xCE305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOMAOBFGDE"; using Fn = Fn_FFOMAOBFGDE; };
    ::Il2CppObject* FFOMAOBFGDE(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_FFOMAOBFGDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_FFOMAOBFGDE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OGAENDIFHCJ = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OGAENDIFHCJ { static constexpr ::std::uintptr_t rva = 0xCE306E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGAENDIFHCJ"; using Fn = Fn_OGAENDIFHCJ; };
    ::Il2CppObject* OGAENDIFHCJ(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_OGAENDIFHCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_OGAENDIFHCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJJPEEKMIHI = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MJJPEEKMIHI { static constexpr ::std::uintptr_t rva = 0xCE307D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJPEEKMIHI"; using Fn = Fn_MJJPEEKMIHI; };
    ::Il2CppObject* MJJPEEKMIHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_MJJPEEKMIHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_MJJPEEKMIHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJHEPFDNLCN = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_NJHEPFDNLCN { static constexpr ::std::uintptr_t rva = 0xCE308B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHEPFDNLCN"; using Fn = Fn_NJHEPFDNLCN; };
    ::Il2CppObject* NJHEPFDNLCN(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_NJHEPFDNLCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_NJHEPFDNLCN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKENMOIMEIK = ::IDPDJMONKNO* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_EKENMOIMEIK { static constexpr ::std::uintptr_t rva = 0xCE30530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKENMOIMEIK"; using Fn = Fn_EKENMOIMEIK; };
    static ::IDPDJMONKNO* EKENMOIMEIK(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_EKENMOIMEIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDPDJMONKNO* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_EKENMOIMEIK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMPCCCBOKBE) == 0x18, "BMPCCCBOKBE size mismatch");
static_assert(offsetof(BMPCCCBOKBE, PDENFEFCAGN) == 0x10, "BMPCCCBOKBE.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
