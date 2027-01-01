#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGBILEBCAEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC94B670)
#define MGBILEBCAEM_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xC94B710)
#define MGBILEBCAEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC94B7B0)

namespace offsets {
struct MGBILEBCAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51866u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_PNGDJIHAGPE = 0x18u;
    static constexpr ::std::size_t kField_EMHNPDNGJBP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94B670u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xC94B710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC94B7B0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGBILEBCAEM_TypeDefinitionIndex = 51866u;
#pragma pack(push, 1)
class MGBILEBCAEM : public ::Il2CppObject {
public:
    ::System::Action* MBOEDFCNCJF; // 0x10
    ::Il2CppObject* PNGDJIHAGPE; // 0x18
    ::System::Action* EMHNPDNGJBP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::UIDragSource*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::RPG::Client::UIDragSource* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBILEBCAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::UIDragSource*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBILEBCAEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xC94B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBILEBCAEM_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBILEBCAEM_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC94B7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBILEBCAEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBILEBCAEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGBILEBCAEM) == 0x28, "MGBILEBCAEM size mismatch");
static_assert(offsetof(MGBILEBCAEM, MBOEDFCNCJF) == 0x10, "MGBILEBCAEM.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(MGBILEBCAEM, PNGDJIHAGPE) == 0x18, "MGBILEBCAEM.PNGDJIHAGPE offset mismatch");
static_assert(offsetof(MGBILEBCAEM, EMHNPDNGJBP) == 0x20, "MGBILEBCAEM.EMHNPDNGJBP offset mismatch");
UNITYSDK_DIAG_POP
