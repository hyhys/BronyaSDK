#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define IAIABEIKOMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E64F560)
#define IAIABEIKOMJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1E64F2D0)
#define IAIABEIKOMJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E64F520)

namespace offsets {
struct IAIABEIKOMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E64F560u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1E64F2D0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E64F520u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAIABEIKOMJ_TypeDefinitionIndex = 38729u;
#pragma pack(push, 1)
class IAIABEIKOMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E64F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIABEIKOMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIABEIKOMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::LDIHJENNBEE, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1E64F2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::LDIHJENNBEE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIABEIKOMJ_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIABEIKOMJ_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::LDIHJENNBEE a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E64F520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIABEIKOMJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIABEIKOMJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAIABEIKOMJ) == 0x10, "IAIABEIKOMJ size mismatch");
UNITYSDK_DIAG_POP
