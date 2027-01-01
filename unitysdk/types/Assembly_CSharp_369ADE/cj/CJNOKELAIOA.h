#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CJNOKELAIOA_CTOR_OFFSET UNITYSDK_OFFSET(0xEA974A0)
#define CJNOKELAIOA_FJIIEDNKINC_OFFSET UNITYSDK_OFFSET(0xEA970C0)
#define CJNOKELAIOA_JPOHHLKCKPC_OFFSET UNITYSDK_OFFSET(0xEA971B0)
#define CJNOKELAIOA_KEAMLGJNGOG_OFFSET UNITYSDK_OFFSET(0xEA97250)
#define CJNOKELAIOA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEA97380)

namespace offsets {
struct CJNOKELAIOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64959u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEOJEPKGNAC = 0x10u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x18u;
    static constexpr ::std::size_t kField_MBOMJGLEPMA = 0x1Cu;
    static constexpr ::std::size_t kField_PDCMDACNCCN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA974A0u;
    static constexpr ::std::uintptr_t kRva_FJIIEDNKINC = 0xEA970C0u;
    static constexpr ::std::uintptr_t kRva_JPOHHLKCKPC = 0xEA971B0u;
    static constexpr ::std::uintptr_t kRva_KEAMLGJNGOG = 0xEA97250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEA97380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJNOKELAIOA_TypeDefinitionIndex = 64959u;
#pragma pack(push, 1)
class CJNOKELAIOA : public ::Il2CppObject {
public:
    ::DHIADEAGOKN* AEOJEPKGNAC; // 0x10
    ::System::UInt32 HKAHFHHICEN; // 0x18
    ::UnityEngine::Vector2Int MBOMJGLEPMA; // 0x1C
    ::System::UInt32 PDCMDACNCCN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA974A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNOKELAIOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNOKELAIOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJIIEDNKINC = ::Il2CppList<::UnityEngine::Vector2Int>* (*)(void*, const ::MethodInfo*);
    struct Hook_FJIIEDNKINC { static constexpr ::std::uintptr_t rva = 0xEA970C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJIIEDNKINC"; using Fn = Fn_FJIIEDNKINC; };
    ::Il2CppList<::UnityEngine::Vector2Int>* FJIIEDNKINC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNOKELAIOA_FJIIEDNKINC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2Int>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNOKELAIOA_FJIIEDNKINC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPOHHLKCKPC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JPOHHLKCKPC { static constexpr ::std::uintptr_t rva = 0xEA971B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPOHHLKCKPC"; using Fn = Fn_JPOHHLKCKPC; };
    ::System::String* JPOHHLKCKPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNOKELAIOA_JPOHHLKCKPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNOKELAIOA_JPOHHLKCKPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEAMLGJNGOG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KEAMLGJNGOG { static constexpr ::std::uintptr_t rva = 0xEA97250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAMLGJNGOG"; using Fn = Fn_KEAMLGJNGOG; };
    ::System::Int32 KEAMLGJNGOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNOKELAIOA_KEAMLGJNGOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNOKELAIOA_KEAMLGJNGOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CJNOKELAIOA* (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEA97380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CJNOKELAIOA* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNOKELAIOA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJNOKELAIOA* (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNOKELAIOA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJNOKELAIOA) == 0x28, "CJNOKELAIOA size mismatch");
static_assert(offsetof(CJNOKELAIOA, AEOJEPKGNAC) == 0x10, "CJNOKELAIOA.AEOJEPKGNAC offset mismatch");
static_assert(offsetof(CJNOKELAIOA, HKAHFHHICEN) == 0x18, "CJNOKELAIOA.HKAHFHHICEN offset mismatch");
static_assert(offsetof(CJNOKELAIOA, MBOMJGLEPMA) == 0x1C, "CJNOKELAIOA.MBOMJGLEPMA offset mismatch");
static_assert(offsetof(CJNOKELAIOA, PDCMDACNCCN) == 0x24, "CJNOKELAIOA.PDCMDACNCCN offset mismatch");
UNITYSDK_DIAG_POP
