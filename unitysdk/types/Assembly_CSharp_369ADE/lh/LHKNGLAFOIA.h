#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHKNGLAFOIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC6AF300)
#define LHKNGLAFOIA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6AF330)
#define LHKNGLAFOIA_BBLFMIHBLAB_OFFSET UNITYSDK_OFFSET(0xC6AF570)
#define LHKNGLAFOIA_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xC6AFD00)

namespace offsets {
struct LHKNGLAFOIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6AF300u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6AF330u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BBLFMIHBLAB = 0xC6AF570u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xC6AFD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHKNGLAFOIA_TypeDefinitionIndex = 54519u;
#pragma pack(push, 1)
class LHKNGLAFOIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnterMarblePVEMatch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6AF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnterMarblePVEMatch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHKNGLAFOIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnterMarblePVEMatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHKNGLAFOIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6AF330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHKNGLAFOIA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHKNGLAFOIA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BBLFMIHBLAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLFMIHBLAB { static constexpr ::std::uintptr_t rva = 0xC6AF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLFMIHBLAB"; using Fn = Fn_BBLFMIHBLAB; };
    ::System::Void BBLFMIHBLAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHKNGLAFOIA_BBLFMIHBLAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHKNGLAFOIA_BBLFMIHBLAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC6AFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHKNGLAFOIA_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHKNGLAFOIA_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
