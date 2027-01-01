#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBBPLPJDHJI_CTOR_OFFSET UNITYSDK_OFFSET(0x17964A40)
#define BBBPLPJDHJI_CCTOR_OFFSET UNITYSDK_OFFSET(0x17964D20)
#define BBBPLPJDHJI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17964A70)

namespace offsets {
struct BBBPLPJDHJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DCDBCKCIDCI = 0x104B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17964A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17964D20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17964A70u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBBPLPJDHJI_TypeDefinitionIndex = 54934u;
#pragma pack(push, 1)
class BBBPLPJDHJI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_DCDBCKCIDCI() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(BBBPLPJDHJI_TypeDefinitionIndex, 0x104B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectHeartDialCameraIndex*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17964A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CollectHeartDialCameraIndex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBPLPJDHJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectHeartDialCameraIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBPLPJDHJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17964D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBPLPJDHJI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBPLPJDHJI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17964A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBPLPJDHJI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBPLPJDHJI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
