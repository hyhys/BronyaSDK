#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCGGJIPLHAD_CTOR_OFFSET UNITYSDK_OFFSET(0x173E6C40)
#define GCGGJIPLHAD_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x173E6CE0)
#define GCGGJIPLHAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173E6D80)

namespace offsets {
struct GCGGJIPLHAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51882u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_EMHNPDNGJBP = 0x18u;
    static constexpr ::std::size_t kField_PNGDJIHAGPE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E6C40u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x173E6CE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173E6D80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCGGJIPLHAD_TypeDefinitionIndex = 51882u;
#pragma pack(push, 1)
class GCGGJIPLHAD : public ::Il2CppObject {
public:
    ::System::Action* MBOEDFCNCJF; // 0x10
    ::System::Action* EMHNPDNGJBP; // 0x18
    ::Il2CppObject* PNGDJIHAGPE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::UIDropTarget*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::RPG::Client::UIDropTarget* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGGJIPLHAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::UIDropTarget*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGGJIPLHAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x173E6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGGJIPLHAD_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGGJIPLHAD_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173E6D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGGJIPLHAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGGJIPLHAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCGGJIPLHAD) == 0x28, "GCGGJIPLHAD size mismatch");
static_assert(offsetof(GCGGJIPLHAD, MBOEDFCNCJF) == 0x10, "GCGGJIPLHAD.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(GCGGJIPLHAD, EMHNPDNGJBP) == 0x18, "GCGGJIPLHAD.EMHNPDNGJBP offset mismatch");
static_assert(offsetof(GCGGJIPLHAD, PNGDJIHAGPE) == 0x20, "GCGGJIPLHAD.PNGDJIHAGPE offset mismatch");
UNITYSDK_DIAG_POP
