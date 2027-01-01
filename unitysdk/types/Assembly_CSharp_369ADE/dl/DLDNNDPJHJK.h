#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLDNNDPJHJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1166F890)
#define DLDNNDPJHJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1166F8F0)

namespace offsets {
struct DLDNNDPJHJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55556u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x28u;
    static constexpr ::std::size_t kField_JKNIPJCHKNN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1166F890u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1166F8F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLDNNDPJHJK_TypeDefinitionIndex = 55556u;
#pragma pack(push, 1)
class DLDNNDPJHJK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::MDHKPOLCNOK* APPIHABBCGK; // 0x28
    ::System::String* JKNIPJCHKNN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MDHKPOLCNOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1166F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MDHKPOLCNOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDNNDPJHJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MDHKPOLCNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDNNDPJHJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1166F8F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDNNDPJHJK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDNNDPJHJK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLDNNDPJHJK) == 0x38, "DLDNNDPJHJK size mismatch");
static_assert(offsetof(DLDNNDPJHJK, APPIHABBCGK) == 0x28, "DLDNNDPJHJK.APPIHABBCGK offset mismatch");
static_assert(offsetof(DLDNNDPJHJK, JKNIPJCHKNN) == 0x30, "DLDNNDPJHJK.JKNIPJCHKNN offset mismatch");
UNITYSDK_DIAG_POP
