#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLCOGLMFDPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1166E190)
#define DLCOGLMFDPI_KMANKMJOBGM_OFFSET UNITYSDK_OFFSET(0x1166D3E0)
#define DLCOGLMFDPI_LFOFJCNJDEF_OFFSET UNITYSDK_OFFSET(0x1166DAF0)

namespace offsets {
struct DLCOGLMFDPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66501u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1166E190u;
    static constexpr ::std::uintptr_t kRva_KMANKMJOBGM = 0x1166D3E0u;
    static constexpr ::std::uintptr_t kRva_LFOFJCNJDEF = 0x1166DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLCOGLMFDPI_TypeDefinitionIndex = 66501u;
#pragma pack(push, 1)
class DLCOGLMFDPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1166E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCOGLMFDPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCOGLMFDPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANKMJOBGM = ::JFFMGCEJNPI* (*)(void*, ::MIHNHJJBFJP*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMANKMJOBGM { static constexpr ::std::uintptr_t rva = 0x1166D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANKMJOBGM"; using Fn = Fn_KMANKMJOBGM; };
    ::JFFMGCEJNPI* KMANKMJOBGM(::MIHNHJJBFJP* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCOGLMFDPI_KMANKMJOBGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFFMGCEJNPI* (*)(void*, ::MIHNHJJBFJP*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCOGLMFDPI_KMANKMJOBGM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LFOFJCNJDEF = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LFOFJCNJDEF { static constexpr ::std::uintptr_t rva = 0x1166DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOFJCNJDEF"; using Fn = Fn_LFOFJCNJDEF; };
    ::Il2CppObject* LFOFJCNJDEF(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCOGLMFDPI_LFOFJCNJDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCOGLMFDPI_LFOFJCNJDEF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLCOGLMFDPI) == 0x10, "DLCOGLMFDPI size mismatch");
UNITYSDK_DIAG_POP
