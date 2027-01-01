#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDKIDMKIJMG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB70340)
#define DDKIDMKIJMG_AJDCANKOGBK_OFFSET UNITYSDK_OFFSET(0xFB6F9B0)
#define DDKIDMKIJMG_ACDGPABGIFE_OFFSET UNITYSDK_OFFSET(0xFB6FA00)
#define DDKIDMKIJMG_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xFB6FB40)
#define DDKIDMKIJMG_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xFB6FD00)
#define DDKIDMKIJMG_MBAEJHBGACF_OFFSET UNITYSDK_OFFSET(0xFB6FE20)
#define DDKIDMKIJMG_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xFB701E0)
#define DDKIDMKIJMG_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xFB70290)

namespace offsets {
struct DDKIDMKIJMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72320u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHLBFPBGGIN = 0x10u;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x18u;
    static constexpr ::std::size_t kField_PGMOEJGBLLG = 0x20u;
    static constexpr ::std::size_t kField_ILIHFKCDBDH = 0x28u;
    static constexpr ::std::size_t kField_AAECOAAJBFE = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB70340u;
    static constexpr ::std::uintptr_t kRva_AJDCANKOGBK = 0xFB6F9B0u;
    static constexpr int kSlot_AJDCANKOGBK = 4;
    static constexpr ::std::uintptr_t kRva_ACDGPABGIFE = 0xFB6FA00u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xFB6FB40u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xFB6FD00u;
    static constexpr ::std::uintptr_t kRva_MBAEJHBGACF = 0xFB6FE20u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xFB701E0u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xFB70290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDKIDMKIJMG_TypeDefinitionIndex = 72320u;
#pragma pack(push, 1)
class DDKIDMKIJMG : public ::Il2CppObject {
public:
    ::Il2CppList<::FGHBKHHINFP*>* JHLBFPBGGIN; // 0x10
    ::RPG::GameCore::ConfigTrainDispatcher* EJJEEJENLDA; // 0x18
    ::Il2CppDictionary<::System::String*, ::FGHBKHHINFP*>* PGMOEJGBLLG; // 0x20
    ::System::Int32 ILIHFKCDBDH; // 0x28
    ::System::Boolean AAECOAAJBFE; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB70340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDCANKOGBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJDCANKOGBK { static constexpr ::std::uintptr_t rva = 0xFB6F9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AJDCANKOGBK"; using Fn = Fn_AJDCANKOGBK; };
    ::System::Boolean AJDCANKOGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_AJDCANKOGBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_AJDCANKOGBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AJDCANKOGBK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ACDGPABGIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDGPABGIFE { static constexpr ::std::uintptr_t rva = 0xFB6FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDGPABGIFE"; using Fn = Fn_ACDGPABGIFE; };
    ::System::Void ACDGPABGIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_ACDGPABGIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_ACDGPABGIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xFB6FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_OHMHJFANEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xFB6FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBAEJHBGACF = ::System::Void (*)(void*, ::RPG::GameCore::ConfigTrainDispatcher*, const ::MethodInfo*);
    struct Hook_MBAEJHBGACF { static constexpr ::std::uintptr_t rva = 0xFB6FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAEJHBGACF"; using Fn = Fn_MBAEJHBGACF; };
    ::System::Void MBAEJHBGACF(::RPG::GameCore::ConfigTrainDispatcher* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_MBAEJHBGACF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConfigTrainDispatcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_MBAEJHBGACF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xFB701E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xFB70290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKIDMKIJMG_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKIDMKIJMG_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDKIDMKIJMG) == 0x30, "DDKIDMKIJMG size mismatch");
static_assert(offsetof(DDKIDMKIJMG, JHLBFPBGGIN) == 0x10, "DDKIDMKIJMG.JHLBFPBGGIN offset mismatch");
static_assert(offsetof(DDKIDMKIJMG, EJJEEJENLDA) == 0x18, "DDKIDMKIJMG.EJJEEJENLDA offset mismatch");
static_assert(offsetof(DDKIDMKIJMG, PGMOEJGBLLG) == 0x20, "DDKIDMKIJMG.PGMOEJGBLLG offset mismatch");
static_assert(offsetof(DDKIDMKIJMG, ILIHFKCDBDH) == 0x28, "DDKIDMKIJMG.ILIHFKCDBDH offset mismatch");
static_assert(offsetof(DDKIDMKIJMG, AAECOAAJBFE) == 0x2C, "DDKIDMKIJMG.AAECOAAJBFE offset mismatch");
UNITYSDK_DIAG_POP
