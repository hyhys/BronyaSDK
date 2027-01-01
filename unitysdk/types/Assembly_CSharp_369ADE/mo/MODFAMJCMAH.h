#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define MODFAMJCMAH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7CCC0)
#define MODFAMJCMAH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA7CD40)
#define MODFAMJCMAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA7CFA0)
#define MODFAMJCMAH_PDOKCIFFKIC_OFFSET UNITYSDK_OFFSET(0xCA7D130)

namespace offsets {
struct MODFAMJCMAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOHPIBKEHBL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7CCC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA7CD40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA7CFA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PDOKCIFFKIC = 0xCA7D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MODFAMJCMAH_TypeDefinitionIndex = 59720u;
#pragma pack(push, 1)
class MODFAMJCMAH : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::SceneTV*>* KOHPIBKEHBL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODFAMJCMAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODFAMJCMAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA7CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODFAMJCMAH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODFAMJCMAH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA7CFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODFAMJCMAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODFAMJCMAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PDOKCIFFKIC = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_PDOKCIFFKIC { static constexpr ::std::uintptr_t rva = 0xCA7D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOKCIFFKIC"; using Fn = Fn_PDOKCIFFKIC; };
    ::System::Void PDOKCIFFKIC(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODFAMJCMAH_PDOKCIFFKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODFAMJCMAH_PDOKCIFFKIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MODFAMJCMAH) == 0x20, "MODFAMJCMAH size mismatch");
static_assert(offsetof(MODFAMJCMAH, KOHPIBKEHBL) == 0x18, "MODFAMJCMAH.KOHPIBKEHBL offset mismatch");
UNITYSDK_DIAG_POP
