#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNHGDJOJACD_CTOR_OFFSET UNITYSDK_OFFSET(0x172DC290)
#define FNHGDJOJACD_CLEAR_OFFSET UNITYSDK_OFFSET(0x172DC240)

namespace offsets {
struct FNHGDJOJACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59313u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPMMJCIGLJP = 0x10u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x20u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DC290u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x172DC240u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNHGDJOJACD_TypeDefinitionIndex = 59313u;
#pragma pack(push, 1)
class FNHGDJOJACD : public ::Il2CppObject {
public:
    ::RPG::GameCore::FloatCurve* NPMMJCIGLJP; // 0x10
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::System::Single BJOCBPFKJDP; // 0x20
    ::System::Single IEHPFADHJFD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHGDJOJACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHGDJOJACD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x172DC240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHGDJOJACD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHGDJOJACD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNHGDJOJACD) == 0x28, "FNHGDJOJACD size mismatch");
static_assert(offsetof(FNHGDJOJACD, NPMMJCIGLJP) == 0x10, "FNHGDJOJACD.NPMMJCIGLJP offset mismatch");
static_assert(offsetof(FNHGDJOJACD, MFIEDDGBIPH) == 0x18, "FNHGDJOJACD.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(FNHGDJOJACD, BJOCBPFKJDP) == 0x20, "FNHGDJOJACD.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(FNHGDJOJACD, IEHPFADHJFD) == 0x24, "FNHGDJOJACD.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
