#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ej/EJMCJECLENI.h"

#define NOEKBHGFMBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD93090)
#define NOEKBHGFMBA_GET_ICONID_OFFSET UNITYSDK_OFFSET(0xCD92F60)

namespace offsets {
struct NOEKBHGFMBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63184u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD93090u;
    static constexpr ::std::uintptr_t kRva_get_IconID = 0xCD92F60u;
    static constexpr int kSlot_get_IconID = 32;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOEKBHGFMBA_TypeDefinitionIndex = 63184u;
#pragma pack(push, 1)
class NOEKBHGFMBA : public ::EJMCJECLENI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD93090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEKBHGFMBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEKBHGFMBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconID { static constexpr ::std::uintptr_t rva = 0xCD92F60u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IconID"; using Fn = Fn_get_IconID; };
    ::System::UInt32 get_IconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEKBHGFMBA_GET_ICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEKBHGFMBA_GET_ICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IconID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOEKBHGFMBA) == 0x78, "NOEKBHGFMBA size mismatch");
UNITYSDK_DIAG_POP
