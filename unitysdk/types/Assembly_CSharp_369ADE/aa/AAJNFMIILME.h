#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAJNFMIILME_CTOR_OFFSET UNITYSDK_OFFSET(0xBA74300)
#define AAJNFMIILME_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA74330)
#define AAJNFMIILME_ENCNOCGLJKJ_OFFSET UNITYSDK_OFFSET(0xBA74380)

namespace offsets {
struct AAJNFMIILME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA74300u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBA74330u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ENCNOCGLJKJ = 0xBA74380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAJNFMIILME_TypeDefinitionIndex = 58760u;
#pragma pack(push, 1)
class AAJNFMIILME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CLPDEPEIOOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA74300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CLPDEPEIOOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAJNFMIILME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CLPDEPEIOOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAJNFMIILME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBA74330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAJNFMIILME_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAJNFMIILME_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ENCNOCGLJKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENCNOCGLJKJ { static constexpr ::std::uintptr_t rva = 0xBA74380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENCNOCGLJKJ"; using Fn = Fn_ENCNOCGLJKJ; };
    ::System::Void ENCNOCGLJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAJNFMIILME_ENCNOCGLJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAJNFMIILME_ENCNOCGLJKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
