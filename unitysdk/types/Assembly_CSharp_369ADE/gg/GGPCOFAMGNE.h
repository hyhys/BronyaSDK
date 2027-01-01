#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"

#define GGPCOFAMGNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1749F730)
#define GGPCOFAMGNE_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1749F780)

namespace offsets {
struct GGPCOFAMGNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88524u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749F730u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1749F780u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGPCOFAMGNE_TypeDefinitionIndex = 88524u;
#pragma pack(push, 1)
class GGPCOFAMGNE : public ::KAANKGHDHCB {
public:
    ::System::String* GKHIHPGCLIK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPCOFAMGNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPCOFAMGNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1749F780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPCOFAMGNE_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPCOFAMGNE_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGPCOFAMGNE) == 0x28, "GGPCOFAMGNE size mismatch");
static_assert(offsetof(GGPCOFAMGNE, GKHIHPGCLIK) == 0x20, "GGPCOFAMGNE.GKHIHPGCLIK offset mismatch");
UNITYSDK_DIAG_POP
