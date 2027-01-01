#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KGOPFEPDNAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F111550)
#define KGOPFEPDNAN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F111510)
#define KGOPFEPDNAN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F111560)

namespace offsets {
struct KGOPFEPDNAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23688u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACADELCDGOB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F111550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F111510u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F111560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGOPFEPDNAN_TypeDefinitionIndex = 23688u;
#pragma pack(push, 1)
class KGOPFEPDNAN : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean ACADELCDGOB; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F111550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOPFEPDNAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOPFEPDNAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KGOPFEPDNAN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F111510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KGOPFEPDNAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOPFEPDNAN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KGOPFEPDNAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOPFEPDNAN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KGOPFEPDNAN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F111560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KGOPFEPDNAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOPFEPDNAN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KGOPFEPDNAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOPFEPDNAN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGOPFEPDNAN) == 0x20, "KGOPFEPDNAN size mismatch");
static_assert(offsetof(KGOPFEPDNAN, ACADELCDGOB) == 0x18, "KGOPFEPDNAN.ACADELCDGOB offset mismatch");
UNITYSDK_DIAG_POP
