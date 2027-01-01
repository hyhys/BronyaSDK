#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jm/JMDAIKOHCAE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BOGJDLJHDNI_CTOR_OFFSET UNITYSDK_OFFSET(0xD1407B0)
#define BOGJDLJHDNI_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD1405F0)

namespace offsets {
struct BOGJDLJHDNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76694u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMLDCHNLCJL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1407B0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD1405F0u;
    static constexpr int kSlot_get_Position = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOGJDLJHDNI_TypeDefinitionIndex = 76694u;
#pragma pack(push, 1)
class BOGJDLJHDNI : public ::JMDAIKOHCAE {
public:
    ::System::String* AMLDCHNLCJL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1407B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGJDLJHDNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGJDLJHDNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD1405F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGJDLJHDNI_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGJDLJHDNI_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOGJDLJHDNI) == 0x28, "BOGJDLJHDNI size mismatch");
static_assert(offsetof(BOGJDLJHDNI, AMLDCHNLCJL) == 0x20, "BOGJDLJHDNI.AMLDCHNLCJL offset mismatch");
UNITYSDK_DIAG_POP
