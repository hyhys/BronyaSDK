#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIFCBPGCIID_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A3780)
#define PIFCBPGCIID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3A37B0)
#define PIFCBPGCIID_NBLODDAKOBK_OFFSET UNITYSDK_OFFSET(0xD3A3C00)

namespace offsets {
struct PIFCBPGCIID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A3780u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3A37B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NBLODDAKOBK = 0xD3A3C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIFCBPGCIID_TypeDefinitionIndex = 58204u;
#pragma pack(push, 1)
class PIFCBPGCIID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AnimTriggerRandomPlay*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AnimTriggerRandomPlay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFCBPGCIID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AnimTriggerRandomPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFCBPGCIID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3A37B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFCBPGCIID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFCBPGCIID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NBLODDAKOBK = ::System::Boolean (*)(void*, ::CFFPEAALCPH*, const ::MethodInfo*);
    struct Hook_NBLODDAKOBK { static constexpr ::std::uintptr_t rva = 0xD3A3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLODDAKOBK"; using Fn = Fn_NBLODDAKOBK; };
    ::System::Boolean NBLODDAKOBK(::CFFPEAALCPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFCBPGCIID_NBLODDAKOBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFFPEAALCPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFCBPGCIID_NBLODDAKOBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
