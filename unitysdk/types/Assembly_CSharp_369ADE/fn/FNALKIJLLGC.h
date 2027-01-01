#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNALKIJLLGC_CTOR_OFFSET UNITYSDK_OFFSET(0x172D3A80)
#define FNALKIJLLGC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172D3AB0)
#define FNALKIJLLGC_AHHFFNBEHME_OFFSET UNITYSDK_OFFSET(0x172D4320)

namespace offsets {
struct FNALKIJLLGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D3A80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172D3AB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AHHFFNBEHME = 0x172D4320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNALKIJLLGC_TypeDefinitionIndex = 55639u;
#pragma pack(push, 1)
class FNALKIJLLGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BFEMKKAPDMN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BFEMKKAPDMN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNALKIJLLGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BFEMKKAPDMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNALKIJLLGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172D3AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNALKIJLLGC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNALKIJLLGC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AHHFFNBEHME = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AHHFFNBEHME { static constexpr ::std::uintptr_t rva = 0x172D4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHHFFNBEHME"; using Fn = Fn_AHHFFNBEHME; };
    ::System::UInt32 AHHFFNBEHME(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNALKIJLLGC_AHHFFNBEHME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNALKIJLLGC_AHHFFNBEHME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
