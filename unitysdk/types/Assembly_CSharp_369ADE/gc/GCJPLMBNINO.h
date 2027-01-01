#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define GCJPLMBNINO_CTOR_OFFSET UNITYSDK_OFFSET(0x173FFAA0)
#define GCJPLMBNINO_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x173FF7F0)
#define GCJPLMBNINO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173FF930)
#define GCJPLMBNINO_HLKLBEGECHP_OFFSET UNITYSDK_OFFSET(0x173FFA00)

namespace offsets {
struct GCJPLMBNINO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJNINGIFGIK = 0x18u;
    static constexpr ::std::size_t kField_HMPMCDFCNLO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173FFAA0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x173FF7F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173FF930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HLKLBEGECHP = 0x173FFA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCJPLMBNINO_TypeDefinitionIndex = 59317u;
#pragma pack(push, 1)
class GCJPLMBNINO : public ::RPG::GameCore::GameComponentBase {
public:
    ::EAKGBLEMBLN* IJNINGIFGIK; // 0x18
    ::OLABFALNLJM* HMPMCDFCNLO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173FFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJPLMBNINO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJPLMBNINO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x173FF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJPLMBNINO_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJPLMBNINO_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173FF930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJPLMBNINO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJPLMBNINO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HLKLBEGECHP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_HLKLBEGECHP { static constexpr ::std::uintptr_t rva = 0x173FFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKLBEGECHP"; using Fn = Fn_HLKLBEGECHP; };
    ::System::Void HLKLBEGECHP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJPLMBNINO_HLKLBEGECHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJPLMBNINO_HLKLBEGECHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCJPLMBNINO) == 0x28, "GCJPLMBNINO size mismatch");
static_assert(offsetof(GCJPLMBNINO, IJNINGIFGIK) == 0x18, "GCJPLMBNINO.IJNINGIFGIK offset mismatch");
static_assert(offsetof(GCJPLMBNINO, HMPMCDFCNLO) == 0x20, "GCJPLMBNINO.HMPMCDFCNLO offset mismatch");
UNITYSDK_DIAG_POP
