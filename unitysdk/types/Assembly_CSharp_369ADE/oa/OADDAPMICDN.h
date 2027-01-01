#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OADDAPMICDN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDC8B0)
#define OADDAPMICDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCDDC8E0)
#define OADDAPMICDN_DPNMEFMDFJB_OFFSET UNITYSDK_OFFSET(0xCDDCAA0)
#define OADDAPMICDN_BPDJKBHIBGH_OFFSET UNITYSDK_OFFSET(0xCDDCE90)

namespace offsets {
struct OADDAPMICDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDC8B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCDDC8E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DPNMEFMDFJB = 0xCDDCAA0u;
    static constexpr ::std::uintptr_t kRva_BPDJKBHIBGH = 0xCDDCE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OADDAPMICDN_TypeDefinitionIndex = 55123u;
#pragma pack(push, 1)
class OADDAPMICDN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OJCPAPCGGFE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OJCPAPCGGFE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADDAPMICDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OJCPAPCGGFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADDAPMICDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCDDC8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADDAPMICDN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADDAPMICDN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DPNMEFMDFJB = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_DPNMEFMDFJB { static constexpr ::std::uintptr_t rva = 0xCDDCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPNMEFMDFJB"; using Fn = Fn_DPNMEFMDFJB; };
    ::System::Void DPNMEFMDFJB(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADDAPMICDN_DPNMEFMDFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADDAPMICDN_DPNMEFMDFJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPDJKBHIBGH = ::System::Void (*)(void*, ::OEAKPLCANOI*, const ::MethodInfo*);
    struct Hook_BPDJKBHIBGH { static constexpr ::std::uintptr_t rva = 0xCDDCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDJKBHIBGH"; using Fn = Fn_BPDJKBHIBGH; };
    ::System::Void BPDJKBHIBGH(::OEAKPLCANOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADDAPMICDN_BPDJKBHIBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEAKPLCANOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADDAPMICDN_BPDJKBHIBGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
