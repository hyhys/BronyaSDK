#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBOCABOPCON_CTOR_OFFSET UNITYSDK_OFFSET(0xCE68FC0)
#define OBOCABOPCON_ADD_DRAGSTARTED_OFFSET UNITYSDK_OFFSET(0xCE69320)
#define OBOCABOPCON_REMOVE_DRAGSTARTED_OFFSET UNITYSDK_OFFSET(0xCE693A0)
#define OBOCABOPCON_ADD_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xCE69420)
#define OBOCABOPCON_REMOVE_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xCE694A0)
#define OBOCABOPCON_ADD_DRAGEXCEEDED_OFFSET UNITYSDK_OFFSET(0xCE69520)
#define OBOCABOPCON_REMOVE_DRAGEXCEEDED_OFFSET UNITYSDK_OFFSET(0xCE695A0)
#define OBOCABOPCON_ADD_DRAGEXITPANEL_OFFSET UNITYSDK_OFFSET(0xCE69620)
#define OBOCABOPCON_REMOVE_DRAGEXITPANEL_OFFSET UNITYSDK_OFFSET(0xCE696A0)
#define OBOCABOPCON_ADD_DRAGENTERPANEL_OFFSET UNITYSDK_OFFSET(0xCE69720)
#define OBOCABOPCON_REMOVE_DRAGENTERPANEL_OFFSET UNITYSDK_OFFSET(0xCE697A0)
#define OBOCABOPCON_DJJNMHGABFL_OFFSET UNITYSDK_OFFSET(0xCE69820)
#define OBOCABOPCON_JKDPOJFDGDJ_OFFSET UNITYSDK_OFFSET(0xCE69900)
#define OBOCABOPCON_NHNMPMJILPK_OFFSET UNITYSDK_OFFSET(0xCE69980)
#define OBOCABOPCON_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCE699F0)
#define OBOCABOPCON_GJOJLFDBAMK_OFFSET UNITYSDK_OFFSET(0xCE69A60)
#define OBOCABOPCON_AMNPMJHOCAB_OFFSET UNITYSDK_OFFSET(0xCE68FF0)
#define OBOCABOPCON_PKONPECCLIN_OFFSET UNITYSDK_OFFSET(0xCE69AB0)
#define OBOCABOPCON_AJOBJHFLAHC_OFFSET UNITYSDK_OFFSET(0xCE69BA0)
#define OBOCABOPCON_ANFDHLNJJLH_OFFSET UNITYSDK_OFFSET(0xCE69C60)
#define OBOCABOPCON_BBNAEKIFOHM_OFFSET UNITYSDK_OFFSET(0xCE69D20)
#define OBOCABOPCON_FAJFOPGNLNO_OFFSET UNITYSDK_OFFSET(0xCE69DF0)

namespace offsets {
struct OBOCABOPCON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86697u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLEMKIPNDHM = 0x10u;
    static constexpr ::std::size_t kField_DragEnded = 0x18u;
    static constexpr ::std::size_t kField_DragExceeded = 0x20u;
    static constexpr ::std::size_t kField_DragEnterPanel = 0x28u;
    static constexpr ::std::size_t kField_DragExitPanel = 0x30u;
    static constexpr ::std::size_t kField_OGDJGLDLICK = 0x38u;
    static constexpr ::std::size_t kField_DIBIACGMNIA = 0x40u;
    static constexpr ::std::size_t kField_DragStarted = 0x48u;
    static constexpr ::std::size_t kField_HPBDPJBADHL = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE68FC0u;
    static constexpr ::std::uintptr_t kRva_add_DragStarted = 0xCE69320u;
    static constexpr ::std::uintptr_t kRva_remove_DragStarted = 0xCE693A0u;
    static constexpr ::std::uintptr_t kRva_add_DragEnded = 0xCE69420u;
    static constexpr ::std::uintptr_t kRva_remove_DragEnded = 0xCE694A0u;
    static constexpr ::std::uintptr_t kRva_add_DragExceeded = 0xCE69520u;
    static constexpr ::std::uintptr_t kRva_remove_DragExceeded = 0xCE695A0u;
    static constexpr ::std::uintptr_t kRva_add_DragExitPanel = 0xCE69620u;
    static constexpr ::std::uintptr_t kRva_remove_DragExitPanel = 0xCE696A0u;
    static constexpr ::std::uintptr_t kRva_add_DragEnterPanel = 0xCE69720u;
    static constexpr ::std::uintptr_t kRva_remove_DragEnterPanel = 0xCE697A0u;
    static constexpr ::std::uintptr_t kRva_DJJNMHGABFL = 0xCE69820u;
    static constexpr ::std::uintptr_t kRva_JKDPOJFDGDJ = 0xCE69900u;
    static constexpr ::std::uintptr_t kRva_NHNMPMJILPK = 0xCE69980u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCE699F0u;
    static constexpr ::std::uintptr_t kRva_GJOJLFDBAMK = 0xCE69A60u;
    static constexpr ::std::uintptr_t kRva_AMNPMJHOCAB = 0xCE68FF0u;
    static constexpr ::std::uintptr_t kRva_PKONPECCLIN = 0xCE69AB0u;
    static constexpr ::std::uintptr_t kRva_AJOBJHFLAHC = 0xCE69BA0u;
    static constexpr ::std::uintptr_t kRva_ANFDHLNJJLH = 0xCE69C60u;
    static constexpr ::std::uintptr_t kRva_BBNAEKIFOHM = 0xCE69D20u;
    static constexpr ::std::uintptr_t kRva_FAJFOPGNLNO = 0xCE69DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBOCABOPCON_TypeDefinitionIndex = 86697u;
#pragma pack(push, 1)
class OBOCABOPCON : public ::Il2CppObject {
public:
    using PMPFPGDDFCA = ::OBOCABOPCON__PMPFPGDDFCA;
    using IFKOHLPDNAA = ::OBOCABOPCON__IFKOHLPDNAA;
    ::RPG::Client::UIDraggableManager* KLEMKIPNDHM; // 0x10
    ::Il2CppObject* DragEnded; // 0x18
    ::Il2CppObject* DragExceeded; // 0x20
    ::Il2CppObject* DragEnterPanel; // 0x28
    ::Il2CppObject* DragExitPanel; // 0x30
    ::OBOCABOPCON__IFKOHLPDNAA* OGDJGLDLICK; // 0x38
    ::Il2CppObject* DIBIACGMNIA; // 0x40
    ::Il2CppObject* DragStarted; // 0x48
    ::System::Boolean HPBDPJBADHL; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE68FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragStarted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DragStarted { static constexpr ::std::uintptr_t rva = 0xCE69320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragStarted"; using Fn = Fn_add_DragStarted; };
    ::System::Void add_DragStarted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_ADD_DRAGSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_ADD_DRAGSTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragStarted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DragStarted { static constexpr ::std::uintptr_t rva = 0xCE693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragStarted"; using Fn = Fn_remove_DragStarted; };
    ::System::Void remove_DragStarted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_REMOVE_DRAGSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_REMOVE_DRAGSTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragEnded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DragEnded { static constexpr ::std::uintptr_t rva = 0xCE69420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragEnded"; using Fn = Fn_add_DragEnded; };
    ::System::Void add_DragEnded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_ADD_DRAGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_ADD_DRAGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragEnded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DragEnded { static constexpr ::std::uintptr_t rva = 0xCE694A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragEnded"; using Fn = Fn_remove_DragEnded; };
    ::System::Void remove_DragEnded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_REMOVE_DRAGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_REMOVE_DRAGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragExceeded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DragExceeded { static constexpr ::std::uintptr_t rva = 0xCE69520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragExceeded"; using Fn = Fn_add_DragExceeded; };
    ::System::Void add_DragExceeded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_ADD_DRAGEXCEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_ADD_DRAGEXCEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragExceeded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DragExceeded { static constexpr ::std::uintptr_t rva = 0xCE695A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragExceeded"; using Fn = Fn_remove_DragExceeded; };
    ::System::Void remove_DragExceeded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_REMOVE_DRAGEXCEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_REMOVE_DRAGEXCEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragExitPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DragExitPanel { static constexpr ::std::uintptr_t rva = 0xCE69620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragExitPanel"; using Fn = Fn_add_DragExitPanel; };
    ::System::Void add_DragExitPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_ADD_DRAGEXITPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_ADD_DRAGEXITPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragExitPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DragExitPanel { static constexpr ::std::uintptr_t rva = 0xCE696A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragExitPanel"; using Fn = Fn_remove_DragExitPanel; };
    ::System::Void remove_DragExitPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_REMOVE_DRAGEXITPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_REMOVE_DRAGEXITPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragEnterPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DragEnterPanel { static constexpr ::std::uintptr_t rva = 0xCE69720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragEnterPanel"; using Fn = Fn_add_DragEnterPanel; };
    ::System::Void add_DragEnterPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_ADD_DRAGENTERPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_ADD_DRAGENTERPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragEnterPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DragEnterPanel { static constexpr ::std::uintptr_t rva = 0xCE697A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragEnterPanel"; using Fn = Fn_remove_DragEnterPanel; };
    ::System::Void remove_DragEnterPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_REMOVE_DRAGENTERPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_REMOVE_DRAGENTERPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJJNMHGABFL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJJNMHGABFL { static constexpr ::std::uintptr_t rva = 0xCE69820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJNMHGABFL"; using Fn = Fn_DJJNMHGABFL; };
    ::System::Void DJJNMHGABFL(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_DJJNMHGABFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_DJJNMHGABFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKDPOJFDGDJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JKDPOJFDGDJ { static constexpr ::std::uintptr_t rva = 0xCE69900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDPOJFDGDJ"; using Fn = Fn_JKDPOJFDGDJ; };
    ::System::Void JKDPOJFDGDJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_JKDPOJFDGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_JKDPOJFDGDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHNMPMJILPK = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NHNMPMJILPK { static constexpr ::std::uintptr_t rva = 0xCE69980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNMPMJILPK"; using Fn = Fn_NHNMPMJILPK; };
    ::System::Void NHNMPMJILPK(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_NHNMPMJILPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_NHNMPMJILPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCE699F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJOJLFDBAMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJOJLFDBAMK { static constexpr ::std::uintptr_t rva = 0xCE69A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJOJLFDBAMK"; using Fn = Fn_GJOJLFDBAMK; };
    ::System::Void GJOJLFDBAMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_GJOJLFDBAMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_GJOJLFDBAMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMNPMJHOCAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMNPMJHOCAB { static constexpr ::std::uintptr_t rva = 0xCE68FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMNPMJHOCAB"; using Fn = Fn_AMNPMJHOCAB; };
    ::System::Void AMNPMJHOCAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_AMNPMJHOCAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_AMNPMJHOCAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKONPECCLIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKONPECCLIN { static constexpr ::std::uintptr_t rva = 0xCE69AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKONPECCLIN"; using Fn = Fn_PKONPECCLIN; };
    ::System::Void PKONPECCLIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_PKONPECCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_PKONPECCLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJOBJHFLAHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJOBJHFLAHC { static constexpr ::std::uintptr_t rva = 0xCE69BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOBJHFLAHC"; using Fn = Fn_AJOBJHFLAHC; };
    ::System::Void AJOBJHFLAHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_AJOBJHFLAHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_AJOBJHFLAHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFDHLNJJLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANFDHLNJJLH { static constexpr ::std::uintptr_t rva = 0xCE69C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFDHLNJJLH"; using Fn = Fn_ANFDHLNJJLH; };
    ::System::Void ANFDHLNJJLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_ANFDHLNJJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_ANFDHLNJJLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNAEKIFOHM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBNAEKIFOHM { static constexpr ::std::uintptr_t rva = 0xCE69D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNAEKIFOHM"; using Fn = Fn_BBNAEKIFOHM; };
    ::System::Void BBNAEKIFOHM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_BBNAEKIFOHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_BBNAEKIFOHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAJFOPGNLNO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAJFOPGNLNO { static constexpr ::std::uintptr_t rva = 0xCE69DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJFOPGNLNO"; using Fn = Fn_FAJFOPGNLNO; };
    ::System::Void FAJFOPGNLNO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_FAJFOPGNLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_FAJFOPGNLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBOCABOPCON) == 0x58, "OBOCABOPCON size mismatch");
static_assert(offsetof(OBOCABOPCON, KLEMKIPNDHM) == 0x10, "OBOCABOPCON.KLEMKIPNDHM offset mismatch");
static_assert(offsetof(OBOCABOPCON, DragEnded) == 0x18, "OBOCABOPCON.DragEnded offset mismatch");
static_assert(offsetof(OBOCABOPCON, DragExceeded) == 0x20, "OBOCABOPCON.DragExceeded offset mismatch");
static_assert(offsetof(OBOCABOPCON, DragEnterPanel) == 0x28, "OBOCABOPCON.DragEnterPanel offset mismatch");
static_assert(offsetof(OBOCABOPCON, DragExitPanel) == 0x30, "OBOCABOPCON.DragExitPanel offset mismatch");
static_assert(offsetof(OBOCABOPCON, OGDJGLDLICK) == 0x38, "OBOCABOPCON.OGDJGLDLICK offset mismatch");
static_assert(offsetof(OBOCABOPCON, DIBIACGMNIA) == 0x40, "OBOCABOPCON.DIBIACGMNIA offset mismatch");
static_assert(offsetof(OBOCABOPCON, DragStarted) == 0x48, "OBOCABOPCON.DragStarted offset mismatch");
static_assert(offsetof(OBOCABOPCON, HPBDPJBADHL) == 0x50, "OBOCABOPCON.HPBDPJBADHL offset mismatch");
UNITYSDK_DIAG_POP
