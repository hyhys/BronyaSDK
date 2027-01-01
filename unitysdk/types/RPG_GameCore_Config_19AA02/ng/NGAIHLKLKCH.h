#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NGAIHLKLKCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2AEA90)
#define NGAIHLKLKCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2AEA60)
#define NGAIHLKLKCH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2AEAA0)

namespace offsets {
struct NGAIHLKLKCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10613u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIFAKJFLGFH = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2AEA90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2AEA60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2AEAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGAIHLKLKCH_TypeDefinitionIndex = 10613u;
#pragma pack(push, 1)
class NGAIHLKLKCH : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean PIFAKJFLGFH; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::FixPoint IEHPFADHJFD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2AEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAIHLKLKCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAIHLKLKCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NGAIHLKLKCH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2AEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NGAIHLKLKCH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAIHLKLKCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGAIHLKLKCH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAIHLKLKCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NGAIHLKLKCH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2AEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NGAIHLKLKCH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAIHLKLKCH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGAIHLKLKCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAIHLKLKCH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGAIHLKLKCH) == 0x28, "NGAIHLKLKCH size mismatch");
static_assert(offsetof(NGAIHLKLKCH, PIFAKJFLGFH) == 0x18, "NGAIHLKLKCH.PIFAKJFLGFH offset mismatch");
static_assert(offsetof(NGAIHLKLKCH, IEHPFADHJFD) == 0x20, "NGAIHLKLKCH.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
