#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBGJDIHIHBA_CTOR_OFFSET UNITYSDK_OFFSET(0xC883890)
#define MBGJDIHIHBA_AMGNJMKPJEC_OFFSET UNITYSDK_OFFSET(0xC8838A0)

namespace offsets {
struct MBGJDIHIHBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC883890u;
    static constexpr ::std::uintptr_t kRva_AMGNJMKPJEC = 0xC8838A0u;
    static constexpr int kSlot_AMGNJMKPJEC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBGJDIHIHBA_TypeDefinitionIndex = 81366u;
#pragma pack(push, 1)
class MBGJDIHIHBA : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC883890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBGJDIHIHBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBGJDIHIHBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMGNJMKPJEC = ::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AMGNJMKPJEC { static constexpr ::std::uintptr_t rva = 0xC8838A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AMGNJMKPJEC"; using Fn = Fn_AMGNJMKPJEC; };
    ::System::Int32 AMGNJMKPJEC(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBGJDIHIHBA_AMGNJMKPJEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBGJDIHIHBA_AMGNJMKPJEC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AMGNJMKPJEC(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBGJDIHIHBA) == 0x18, "MBGJDIHIHBA size mismatch");
static_assert(offsetof(MBGJDIHIHBA, PDENFEFCAGN) == 0x10, "MBGJDIHIHBA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
