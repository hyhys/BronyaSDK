#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDLDMDFIOMP_CTOR_OFFSET UNITYSDK_OFFSET(0xFB71BF0)
#define DDLDMDFIOMP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFB71C20)
#define DDLDMDFIOMP_BPLKCEMEDGH_OFFSET UNITYSDK_OFFSET(0xFB71FF0)
#define DDLDMDFIOMP_NDMFPLOBAMA_OFFSET UNITYSDK_OFFSET(0xFB721D0)
#define DDLDMDFIOMP_STARTTUTORIALMATCH_G_ONMATCHFLOWEND_2_0_OFFSET UNITYSDK_OFFSET(0xFB72260)

namespace offsets {
struct DDLDMDFIOMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB71BF0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFB71C20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BPLKCEMEDGH = 0xFB71FF0u;
    static constexpr ::std::uintptr_t kRva_NDMFPLOBAMA = 0xFB721D0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartTutorialMatch_g_u_OnMatchFlowEnd_2_0 = 0xFB72260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDLDMDFIOMP_TypeDefinitionIndex = 60308u;
#pragma pack(push, 1)
class DDLDMDFIOMP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::DDLDMDFIOMP__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JNAHFCBAIMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB71BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JNAHFCBAIMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JNAHFCBAIMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFB71C20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPLKCEMEDGH = ::System::Void (*)(::OJHMEHAHDNI*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLKCEMEDGH { static constexpr ::std::uintptr_t rva = 0xFB71FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLKCEMEDGH"; using Fn = Fn_BPLKCEMEDGH; };
    static ::System::Void BPLKCEMEDGH(::OJHMEHAHDNI* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_BPLKCEMEDGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OJHMEHAHDNI*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_BPLKCEMEDGH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NDMFPLOBAMA = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_NDMFPLOBAMA { static constexpr ::std::uintptr_t rva = 0xFB721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMFPLOBAMA"; using Fn = Fn_NDMFPLOBAMA; };
    static ::System::Void NDMFPLOBAMA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_NDMFPLOBAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_NDMFPLOBAMA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_u_u_StartTutorialMatch_g_u_OnMatchFlowEnd_2_0 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_StartTutorialMatch_g_u_OnMatchFlowEnd_2_0 { static constexpr ::std::uintptr_t rva = 0xFB72260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartTutorialMatch>g__OnMatchFlowEnd|2_0"; using Fn = Fn_u_u_StartTutorialMatch_g_u_OnMatchFlowEnd_2_0; };
    static ::System::Void u_u_StartTutorialMatch_g_u_OnMatchFlowEnd_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_STARTTUTORIALMATCH_G_ONMATCHFLOWEND_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_STARTTUTORIALMATCH_G_ONMATCHFLOWEND_2_0_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
