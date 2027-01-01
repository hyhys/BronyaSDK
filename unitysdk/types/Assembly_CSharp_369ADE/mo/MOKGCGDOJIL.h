#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define MOKGCGDOJIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8E250)
#define MOKGCGDOJIL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA8E290)
#define MOKGCGDOJIL_DALCBAAGIHL_OFFSET UNITYSDK_OFFSET(0xCA8E430)

namespace offsets {
struct MOKGCGDOJIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57366u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APGMNHCMEAC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA8E250u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA8E290u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DALCBAAGIHL = 0xCA8E430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOKGCGDOJIL_TypeDefinitionIndex = 57366u;
#pragma pack(push, 1)
class MOKGCGDOJIL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash APGMNHCMEAC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OKNPLBDMOJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA8E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OKNPLBDMOJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKGCGDOJIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OKNPLBDMOJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKGCGDOJIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA8E290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKGCGDOJIL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKGCGDOJIL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DALCBAAGIHL = ::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*);
    struct Hook_DALCBAAGIHL { static constexpr ::std::uintptr_t rva = 0xCA8E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALCBAAGIHL"; using Fn = Fn_DALCBAAGIHL; };
    ::RPG::GameCore::StringHash DALCBAAGIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKGCGDOJIL_DALCBAAGIHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKGCGDOJIL_DALCBAAGIHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOKGCGDOJIL) == 0x30, "MOKGCGDOJIL size mismatch");
static_assert(offsetof(MOKGCGDOJIL, APGMNHCMEAC) == 0x28, "MOKGCGDOJIL.APGMNHCMEAC offset mismatch");
UNITYSDK_DIAG_POP
