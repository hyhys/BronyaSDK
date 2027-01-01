#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPHOLPINOBK_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EA6A0)
#define PPHOLPINOBK_JCEBBIMJCMK_OFFSET UNITYSDK_OFFSET(0xD4EA5E0)

namespace offsets {
struct PPHOLPINOBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EA6A0u;
    static constexpr ::std::uintptr_t kRva_JCEBBIMJCMK = 0xD4EA5E0u;
    static constexpr int kSlot_JCEBBIMJCMK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPHOLPINOBK_TypeDefinitionIndex = 65267u;
#pragma pack(push, 1)
class PPHOLPINOBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHOLPINOBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHOLPINOBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCEBBIMJCMK = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_JCEBBIMJCMK { static constexpr ::std::uintptr_t rva = 0xD4EA5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JCEBBIMJCMK"; using Fn = Fn_JCEBBIMJCMK; };
    ::RPG::GameCore::GenderType JCEBBIMJCMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHOLPINOBK_JCEBBIMJCMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHOLPINOBK_JCEBBIMJCMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GenderType CallVirtual_JCEBBIMJCMK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GenderType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPHOLPINOBK) == 0x10, "PPHOLPINOBK size mismatch");
UNITYSDK_DIAG_POP
