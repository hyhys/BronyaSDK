#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HJDFKMLHNAL_CTOR_OFFSET UNITYSDK_OFFSET(0x177D5C10)
#define HJDFKMLHNAL_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0x177D5C20)
#define HJDFKMLHNAL_PFOOEFJNOIO_OFFSET UNITYSDK_OFFSET(0x177D61B0)

namespace offsets {
struct HJDFKMLHNAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81375u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKAECECCGMK = 0x10u;
    static constexpr ::std::size_t kField_ADEPOMCDGHD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177D5C10u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0x177D5C20u;
    static constexpr int kSlot_NPOFEKBLAIH = 4;
    static constexpr ::std::uintptr_t kRva_PFOOEFJNOIO = 0x177D61B0u;
    static constexpr int kSlot_PFOOEFJNOIO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJDFKMLHNAL_TypeDefinitionIndex = 81375u;
#pragma pack(push, 1)
class HJDFKMLHNAL : public ::Il2CppObject {
public:
    ::Il2CppObject* FKAECECCGMK; // 0x10
    ::DFDJCIAMNBE* ADEPOMCDGHD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFDJCIAMNBE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177D5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFDJCIAMNBE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDFKMLHNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFDJCIAMNBE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDFKMLHNAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0x177D5C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(::LPHINGPIEAJ* a1, ::System::Int32 a2, ::System::UInt32 a3, ::UnityEngine::Vector2 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDFKMLHNAL_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDFKMLHNAL_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH(::LPHINGPIEAJ* a1, ::System::Int32 a2, ::System::UInt32 a3, ::UnityEngine::Vector2 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_PFOOEFJNOIO = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFOOEFJNOIO { static constexpr ::std::uintptr_t rva = 0x177D61B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PFOOEFJNOIO"; using Fn = Fn_PFOOEFJNOIO; };
    ::System::Boolean PFOOEFJNOIO(::LPHINGPIEAJ* a1, ::System::Boolean a2, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDFKMLHNAL_PFOOEFJNOIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDFKMLHNAL_PFOOEFJNOIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PFOOEFJNOIO(::LPHINGPIEAJ* a1, ::System::Boolean a2, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJDFKMLHNAL) == 0x20, "HJDFKMLHNAL size mismatch");
static_assert(offsetof(HJDFKMLHNAL, FKAECECCGMK) == 0x10, "HJDFKMLHNAL.FKAECECCGMK offset mismatch");
static_assert(offsetof(HJDFKMLHNAL, ADEPOMCDGHD) == 0x18, "HJDFKMLHNAL.ADEPOMCDGHD offset mismatch");
UNITYSDK_DIAG_POP
