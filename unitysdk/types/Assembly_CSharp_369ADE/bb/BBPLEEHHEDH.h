#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define BBPLEEHHEDH_CTOR_OFFSET UNITYSDK_OFFSET(0x179850E0)
#define BBPLEEHHEDH_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x17984AD0)
#define BBPLEEHHEDH_BIIFFNKNLFN_OFFSET UNITYSDK_OFFSET(0x17984BB0)

namespace offsets {
struct BBPLEEHHEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179850E0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x17984AD0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_BIIFFNKNLFN = 0x17984BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBPLEEHHEDH_TypeDefinitionIndex = 71430u;
#pragma pack(push, 1)
class BBPLEEHHEDH : public ::RPG::Client::BaseModule {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179850E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPLEEHHEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPLEEHHEDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x17984AD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPLEEHHEDH_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPLEEHHEDH_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BIIFFNKNLFN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BIIFFNKNLFN { static constexpr ::std::uintptr_t rva = 0x17984BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIFFNKNLFN"; using Fn = Fn_BIIFFNKNLFN; };
    ::System::Void BIIFFNKNLFN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPLEEHHEDH_BIIFFNKNLFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPLEEHHEDH_BIIFFNKNLFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBPLEEHHEDH) == 0x10, "BBPLEEHHEDH size mismatch");
UNITYSDK_DIAG_POP
