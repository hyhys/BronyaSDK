#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNGLHFPADGA_CTOR_OFFSET UNITYSDK_OFFSET(0x172DBE60)
#define FNGLHFPADGA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172DBE90)
#define FNGLHFPADGA_NICNFGOAOHI_OFFSET UNITYSDK_OFFSET(0x172DBEE0)

namespace offsets {
struct FNGLHFPADGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DBE60u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172DBE90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NICNFGOAOHI = 0x172DBEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNGLHFPADGA_TypeDefinitionIndex = 61193u;
#pragma pack(push, 1)
class FNGLHFPADGA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerHitTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerHitTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGLHFPADGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerHitTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGLHFPADGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172DBE90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGLHFPADGA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGLHFPADGA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NICNFGOAOHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NICNFGOAOHI { static constexpr ::std::uintptr_t rva = 0x172DBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICNFGOAOHI"; using Fn = Fn_NICNFGOAOHI; };
    ::System::Void NICNFGOAOHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGLHFPADGA_NICNFGOAOHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGLHFPADGA_NICNFGOAOHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
