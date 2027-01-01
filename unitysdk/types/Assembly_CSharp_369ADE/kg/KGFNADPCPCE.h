#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define KGFNADPCPCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC35C070)
#define KGFNADPCPCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC35C080)
#define KGFNADPCPCE_BHHICIDABKO_OFFSET UNITYSDK_OFFSET(0xC35C0D0)

namespace offsets {
struct KGFNADPCPCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67825u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35C070u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC35C080u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_BHHICIDABKO = 0xC35C0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGFNADPCPCE_TypeDefinitionIndex = 67825u;
#pragma pack(push, 1)
class KGFNADPCPCE : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGFNADPCPCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGFNADPCPCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC35C080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGFNADPCPCE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGFNADPCPCE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BHHICIDABKO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BHHICIDABKO { static constexpr ::std::uintptr_t rva = 0xC35C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHICIDABKO"; using Fn = Fn_BHHICIDABKO; };
    ::System::UInt32 BHHICIDABKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGFNADPCPCE_BHHICIDABKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGFNADPCPCE_BHHICIDABKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGFNADPCPCE) == 0x28, "KGFNADPCPCE size mismatch");
UNITYSDK_DIAG_POP
