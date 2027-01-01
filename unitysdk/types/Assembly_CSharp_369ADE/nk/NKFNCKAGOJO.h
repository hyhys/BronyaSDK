#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKFNCKAGOJO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC5AB0)
#define NKFNCKAGOJO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCC5AE0)
#define NKFNCKAGOJO_JJNLKPGLJHF_OFFSET UNITYSDK_OFFSET(0xCCC5D40)

namespace offsets {
struct NKFNCKAGOJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC5AB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCCC5AE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JJNLKPGLJHF = 0xCCC5D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKFNCKAGOJO_TypeDefinitionIndex = 61008u;
#pragma pack(push, 1)
class NKFNCKAGOJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CLMMOEFOCNP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CLMMOEFOCNP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFNCKAGOJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CLMMOEFOCNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFNCKAGOJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCCC5AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFNCKAGOJO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFNCKAGOJO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JJNLKPGLJHF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JJNLKPGLJHF { static constexpr ::std::uintptr_t rva = 0xCCC5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNLKPGLJHF"; using Fn = Fn_JJNLKPGLJHF; };
    ::System::String* JJNLKPGLJHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFNCKAGOJO_JJNLKPGLJHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFNCKAGOJO_JJNLKPGLJHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
