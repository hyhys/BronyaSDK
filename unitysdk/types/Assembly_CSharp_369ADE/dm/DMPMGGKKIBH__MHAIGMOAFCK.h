#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DMPMGGKKIBH_MHAIGMOAFCK_CTOR_OFFSET UNITYSDK_OFFSET(0x137DC8A0)
#define DMPMGGKKIBH_MHAIGMOAFCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137DC560)
#define DMPMGGKKIBH_MHAIGMOAFCK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x137DE890)
#define DMPMGGKKIBH_MHAIGMOAFCK_GJMHCJDOAIA_OFFSET UNITYSDK_OFFSET(0x137E2FF0)

namespace offsets {
struct DMPMGGKKIBH__MHAIGMOAFCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77613u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137DC8A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x137DC560u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x137DE890u;
    static constexpr ::std::uintptr_t kRva_GJMHCJDOAIA = 0x137E2FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPMGGKKIBH__MHAIGMOAFCK_TypeDefinitionIndex = 77613u;
#pragma pack(push, 1)
class DMPMGGKKIBH__MHAIGMOAFCK : public ::Il2CppObject {
public:
    ::DMPMGGKKIBH* LGEGKIKIPOB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMPMGGKKIBH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137DC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMPMGGKKIBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPMGGKKIBH_MHAIGMOAFCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMPMGGKKIBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPMGGKKIBH_MHAIGMOAFCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x137DC560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPMGGKKIBH_MHAIGMOAFCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPMGGKKIBH_MHAIGMOAFCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x137DE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPMGGKKIBH_MHAIGMOAFCK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPMGGKKIBH_MHAIGMOAFCK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJMHCJDOAIA = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_GJMHCJDOAIA { static constexpr ::std::uintptr_t rva = 0x137E2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMHCJDOAIA"; using Fn = Fn_GJMHCJDOAIA; };
    ::UnityEngine::Vector2 GJMHCJDOAIA(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPMGGKKIBH_MHAIGMOAFCK_GJMHCJDOAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPMGGKKIBH_MHAIGMOAFCK_GJMHCJDOAIA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMPMGGKKIBH__MHAIGMOAFCK) == 0x18, "DMPMGGKKIBH__MHAIGMOAFCK size mismatch");
static_assert(offsetof(DMPMGGKKIBH__MHAIGMOAFCK, LGEGKIKIPOB) == 0x10, "DMPMGGKKIBH__MHAIGMOAFCK.LGEGKIKIPOB offset mismatch");
UNITYSDK_DIAG_POP
