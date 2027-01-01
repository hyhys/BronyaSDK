#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define MKPCOFLGHEM_HGLEGLMJAHN_OFFSET UNITYSDK_OFFSET(0xC9EF8D0)
#define MKPCOFLGHEM_CELJINNDINO_OFFSET UNITYSDK_OFFSET(0xC9EFEA0)
#define MKPCOFLGHEM_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xC9F0490)
#define MKPCOFLGHEM_HBHCKEGINEN_OFFSET UNITYSDK_OFFSET(0xC9F0440)

namespace offsets {
struct MKPCOFLGHEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HGLEGLMJAHN = 0xC9EF8D0u;
    static constexpr ::std::uintptr_t kRva_CELJINNDINO = 0xC9EFEA0u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xC9F0490u;
    static constexpr ::std::uintptr_t kRva_HBHCKEGINEN = 0xC9F0440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKPCOFLGHEM_TypeDefinitionIndex = 64976u;
#pragma pack(push, 1)
class MKPCOFLGHEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HGLEGLMJAHN = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGLEGLMJAHN { static constexpr ::std::uintptr_t rva = 0xC9EF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGLEGLMJAHN"; using Fn = Fn_HGLEGLMJAHN; };
    static ::System::String* HGLEGLMJAHN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPCOFLGHEM_HGLEGLMJAHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPCOFLGHEM_HGLEGLMJAHN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CELJINNDINO = ::System::Void (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CELJINNDINO { static constexpr ::std::uintptr_t rva = 0xC9EFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELJINNDINO"; using Fn = Fn_CELJINNDINO; };
    static ::System::Void CELJINNDINO(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::Il2CppList<::UnityEngine::Vector2Int>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPCOFLGHEM_CELJINNDINO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPCOFLGHEM_CELJINNDINO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::UnityEngine::Vector2Int (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xC9F0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    static ::UnityEngine::Vector2Int BMOMBCHEEEI(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPCOFLGHEM_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPCOFLGHEM_BMOMBCHEEEI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HBHCKEGINEN = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HBHCKEGINEN { static constexpr ::std::uintptr_t rva = 0xC9F0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHCKEGINEN"; using Fn = Fn_HBHCKEGINEN; };
    static ::System::Void HBHCKEGINEN(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPCOFLGHEM_HBHCKEGINEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPCOFLGHEM_HBHCKEGINEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKPCOFLGHEM) == 0x10, "MKPCOFLGHEM size mismatch");
UNITYSDK_DIAG_POP
