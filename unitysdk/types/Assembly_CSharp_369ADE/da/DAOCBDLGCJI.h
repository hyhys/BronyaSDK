#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAOCBDLGCJI_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B3010)
#define DAOCBDLGCJI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF5B3040)
#define DAOCBDLGCJI_BBLFMIHBLAB_OFFSET UNITYSDK_OFFSET(0xF5B3210)
#define DAOCBDLGCJI_GFIAFECIBJL_OFFSET UNITYSDK_OFFSET(0xF5B34A0)

namespace offsets {
struct DAOCBDLGCJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B3010u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF5B3040u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BBLFMIHBLAB = 0xF5B3210u;
    static constexpr ::std::uintptr_t kRva_GFIAFECIBJL = 0xF5B34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAOCBDLGCJI_TypeDefinitionIndex = 54528u;
#pragma pack(push, 1)
class DAOCBDLGCJI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartMarblePVEChallengeMatch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartMarblePVEChallengeMatch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAOCBDLGCJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartMarblePVEChallengeMatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAOCBDLGCJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF5B3040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAOCBDLGCJI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAOCBDLGCJI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BBLFMIHBLAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLFMIHBLAB { static constexpr ::std::uintptr_t rva = 0xF5B3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLFMIHBLAB"; using Fn = Fn_BBLFMIHBLAB; };
    ::System::Void BBLFMIHBLAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAOCBDLGCJI_BBLFMIHBLAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAOCBDLGCJI_BBLFMIHBLAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFIAFECIBJL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIAFECIBJL { static constexpr ::std::uintptr_t rva = 0xF5B34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIAFECIBJL"; using Fn = Fn_GFIAFECIBJL; };
    ::System::Void GFIAFECIBJL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAOCBDLGCJI_GFIAFECIBJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAOCBDLGCJI_GFIAFECIBJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
