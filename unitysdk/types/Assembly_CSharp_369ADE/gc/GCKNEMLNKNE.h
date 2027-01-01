#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCKNEMLNKNE_CTOR_OFFSET UNITYSDK_OFFSET(0x174008B0)
#define GCKNEMLNKNE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174008E0)

namespace offsets {
struct GCKNEMLNKNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57738u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NABPGAFIDJL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174008B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174008E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCKNEMLNKNE_TypeDefinitionIndex = 57738u;
#pragma pack(push, 1)
class GCKNEMLNKNE : public ::Il2CppObject {
public:
    using EDPJELMGNLF = ::GCKNEMLNKNE__EDPJELMGNLF;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::GCKNEMLNKNE__EDPJELMGNLF>* NABPGAFIDJL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MOFBPDIGHKJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MOFBPDIGHKJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCKNEMLNKNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MOFBPDIGHKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCKNEMLNKNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174008E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCKNEMLNKNE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCKNEMLNKNE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCKNEMLNKNE) == 0x30, "GCKNEMLNKNE size mismatch");
static_assert(offsetof(GCKNEMLNKNE, NABPGAFIDJL) == 0x28, "GCKNEMLNKNE.NABPGAFIDJL offset mismatch");
UNITYSDK_DIAG_POP
