#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DAFKCJCPINC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED18AB0)
#define DAFKCJCPINC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED18A80)
#define DAFKCJCPINC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED18AC0)

namespace offsets {
struct DAFKCJCPINC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22469u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x18u;
    static constexpr ::std::size_t kField_KCFDJIGEJCF = 0x20u;
    static constexpr ::std::size_t kField_GCBNEHBJBPH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED18AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED18A80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED18AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAFKCJCPINC_TypeDefinitionIndex = 22469u;
#pragma pack(push, 1)
class DAFKCJCPINC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* ODMPMJCAHPN; // 0x18
    ::Il2CppArray<::System::UInt32>* KCFDJIGEJCF; // 0x20
    ::RPG::GameCore::TargetEvaluator* GCBNEHBJBPH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED18AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFKCJCPINC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFKCJCPINC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DAFKCJCPINC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED18A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DAFKCJCPINC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFKCJCPINC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DAFKCJCPINC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFKCJCPINC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DAFKCJCPINC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED18AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DAFKCJCPINC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFKCJCPINC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DAFKCJCPINC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFKCJCPINC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAFKCJCPINC) == 0x30, "DAFKCJCPINC size mismatch");
static_assert(offsetof(DAFKCJCPINC, ODMPMJCAHPN) == 0x18, "DAFKCJCPINC.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(DAFKCJCPINC, KCFDJIGEJCF) == 0x20, "DAFKCJCPINC.KCFDJIGEJCF offset mismatch");
static_assert(offsetof(DAFKCJCPINC, GCBNEHBJBPH) == 0x28, "DAFKCJCPINC.GCBNEHBJBPH offset mismatch");
UNITYSDK_DIAG_POP
