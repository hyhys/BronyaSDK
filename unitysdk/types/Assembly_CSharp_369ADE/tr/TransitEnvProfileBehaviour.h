#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE40790)
#define RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFE40090)
#define RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CNEOAIEPPEO_OFFSET UNITYSDK_OFFSET(0xFE400E0)

namespace RPGTools::Timeline {
namespace offsets {
struct TransitEnvProfileBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50315u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_UseStoryPriority = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE40790u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFE40090u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_CNEOAIEPPEO = 0xFE400E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransitEnvProfileBehaviour_TypeDefinitionIndex = 50315u;
#pragma pack(push, 1)
class TransitEnvProfileBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::System::String* Path; // 0x20
    ::System::Single Duration; // 0x28
    ::System::Boolean UseStoryPriority; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE40790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFE40090u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CNEOAIEPPEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNEOAIEPPEO { static constexpr ::std::uintptr_t rva = 0xFE400E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEOAIEPPEO"; using Fn = Fn_CNEOAIEPPEO; };
    ::System::Void CNEOAIEPPEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CNEOAIEPPEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSITENVPROFILEBEHAVIOUR_CNEOAIEPPEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransitEnvProfileBehaviour) == 0x30, "TransitEnvProfileBehaviour size mismatch");
static_assert(offsetof(TransitEnvProfileBehaviour, Path) == 0x20, "TransitEnvProfileBehaviour.Path offset mismatch");
static_assert(offsetof(TransitEnvProfileBehaviour, Duration) == 0x28, "TransitEnvProfileBehaviour.Duration offset mismatch");
static_assert(offsetof(TransitEnvProfileBehaviour, UseStoryPriority) == 0x2C, "TransitEnvProfileBehaviour.UseStoryPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
